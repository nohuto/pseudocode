/*
 * XREFs of ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 * Callers:
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     GreSpDwmSyncCaptureSurfaceBits
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bNeedRenderHint@@YAHAEAVPDEVOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DwmSyncCaptureSurfaceBits
 */

_BOOL8 __fastcall bSpDwmUpdateSurface(
        __int64 a1,
        __int64 a2,
        struct XDCOBJ *a3,
        HSURF a4,
        float a5,
        unsigned int a6,
        unsigned int a7,
        struct ERECTL *a8,
        struct REGION *a9)
{
  PVOID v9; // r15
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  int v15; // ecx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  void *v21; // rbx
  int v22; // edi
  Gre::Base *v23; // rcx
  struct Gre::Base::SESSION_GLOBALS *v24; // rax
  PVOID v25; // r15
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  _BYTE *v30; // rsi
  __int64 CurrentProcess; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rbx
  void *v35; // r11
  __int64 v36; // rbx
  __int64 v37; // rax
  int v39; // eax
  unsigned __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v46; // [rsp+30h] [rbp-D0h]
  __int64 v47; // [rsp+38h] [rbp-C8h]
  __int64 v48; // [rsp+38h] [rbp-C8h]
  __int64 v49; // [rsp+38h] [rbp-C8h]
  __int64 v50; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+40h] [rbp-C0h]
  __int64 v52; // [rsp+40h] [rbp-C0h]
  __int64 v53; // [rsp+48h] [rbp-B8h]
  __int64 v54; // [rsp+48h] [rbp-B8h]
  __int64 v55; // [rsp+50h] [rbp-B0h]
  __int64 v56; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v58; // [rsp+70h] [rbp-90h] BYREF
  int v59; // [rsp+78h] [rbp-88h]
  PVOID v60; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v61; // [rsp+88h] [rbp-78h] BYREF
  char v62; // [rsp+90h] [rbp-70h]
  int v63; // [rsp+94h] [rbp-6Ch]
  __int64 v64[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-58h] BYREF
  HSURF v66; // [rsp+B0h] [rbp-50h]
  int v67; // [rsp+B8h] [rbp-48h] BYREF
  int v68; // [rsp+BCh] [rbp-44h]
  int v69; // [rsp+C0h] [rbp-40h]
  int v70; // [rsp+C4h] [rbp-3Ch]
  __int64 v71; // [rsp+C8h] [rbp-38h]
  int v72; // [rsp+D0h] [rbp-30h]
  int v73; // [rsp+D4h] [rbp-2Ch]
  _OWORD v74[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v75; // [rsp+F8h] [rbp-8h]
  _BYTE v76[144]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v77[4]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v78[52]; // [rsp+194h] [rbp+94h] BYREF
  __int64 v79; // [rsp+1C8h] [rbp+C8h]
  __int64 v80; // [rsp+1E0h] [rbp+E0h]
  int v81; // [rsp+1E8h] [rbp+E8h]
  int v82; // [rsp+210h] [rbp+110h]
  __int64 v83; // [rsp+220h] [rbp+120h]

  v9 = 0LL;
  v60 = 0LL;
  v65 = 0LL;
  v61 = 0LL;
  v62 = 0;
  v63 = 0;
  v67 = 0;
  v70 = 0;
  v73 = 0;
  v66 = a4;
  v56 = a2;
  CurrentThread = GreGetCurrentThread(a1, a2);
  if ( !CurrentThread || (*((_DWORD *)CurrentThread + 86) & 8) == 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
    if ( !CurrentProcessWin32Process )
    {
      goto LABEL_7;
    }
    if ( !*(_QWORD *)CurrentProcessWin32Process )
    {
      goto LABEL_7;
    }
    if ( a1 )
    {
      goto LABEL_7;
    }
    v15 = *(_DWORD *)(CurrentProcessWin32Process + 276);
    if ( (v15 & 1) != 0 )
    {
      goto LABEL_7;
    }
    *(_DWORD *)(CurrentProcessWin32Process + 276) = v15 | 1;
  }
  if ( (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 0x400000000000LL) )
  {
    LODWORD(v64[0]) = v42;
    LODWORD(Handle) = 0;
    v58 = 0x2000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BEC98,
      byte_14038D60C,
      v41,
      v42,
      (__int64)&v58,
      (__int64)&Handle,
      (__int64)v64);
  }
LABEL_7:
  v68 = *((_DWORD *)a8 + 2) - *(_DWORD *)a8;
  v69 = *((_DWORD *)a8 + 3) - *((_DWORD *)a8 + 1);
  v71 = 0LL;
  v72 = 1;
  UserEnterUserCritSecShared();
  v16 = UserReferenceDwmProcess();
  v21 = (void *)UserReferenceDwmApiPort(v18, v17, v19, v20);
  UserLeaveUserCritSec();
  LODWORD(Handle) = 88;
  if ( v16 && v21 )
  {
    v39 = DwmSyncCaptureSurfaceBits(v21, a1, a5, a6, a7, v68, v69, v56, &Handle, (unsigned __int64 *)&v60);
    v9 = v60;
    v22 = v39;
  }
  else
  {
    v22 = -1073741823;
    UserDereferenceDwmApiPort((__int64)v21);
  }
  v24 = Gre::Base::Globals(v23);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(v64, v24);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v76);
  if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v76, (__int64)a3, 0LL) && **(HSURF **)(*(_QWORD *)a3 + 496LL) == v66 )
  {
    if ( v22 >= 0 )
    {
      Handle = 0LL;
      v22 = ObDuplicateObject(v16, (__int64)v9, 0LL);
      if ( v22 >= 0 )
      {
        v60 = 0LL;
        v22 = ObReferenceObjectByHandle(Handle, 4u, MmSectionObjectType, 0, &v60, 0LL);
        v25 = v60;
        ZwClose(Handle);
        goto LABEL_14;
      }
    }
  }
  else
  {
    v22 = -1073741823;
  }
  v25 = 0LL;
LABEL_14:
  UserDereferenceDwmProcess(v16);
  v30 = 0LL;
  if ( v22 >= 0 )
  {
    v58 = 0LL;
    v56 = 0LL;
    CurrentProcess = PsGetCurrentProcess(v27, v26, v28, v29);
    LODWORD(v53) = 2;
    LODWORD(v50) = 0;
    LODWORD(v47) = 2;
    v22 = MmMapViewOfSection(
            (__int64)v25,
            CurrentProcess,
            (__int64)&v65,
            0LL,
            0LL,
            (__int64)&v58,
            (__int64)&v56,
            v47,
            v50,
            v53);
    if ( v22 >= 0 )
    {
      LODWORD(v55) = 0;
      LODWORD(v54) = 0;
      LODWORD(v51) = 1;
      LODWORD(v48) = 0;
      LODWORD(Object) = 0;
      v67 = 6;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)&v61,
                           (__int64)&v67,
                           v65,
                           0LL,
                           (__int64)Object,
                           0LL,
                           0LL,
                           v48,
                           v51,
                           v54,
                           v55) )
      {
        LODWORD(v52) = 1;
        LODWORD(v49) = 512;
        LODWORD(v46) = 0;
        LODWORD(HandleInformation) = 0;
        v59 = 0;
        v58 = 0LL;
        LODWORD(Objecta) = 0;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v58,
                             8LL,
                             0LL,
                             0LL,
                             (__int64)Objecta,
                             (__int64)HandleInformation,
                             v46,
                             v49,
                             v52) )
        {
          v40 = v61;
          v59 = 1;
          v56 = *(_QWORD *)(v61 + 128);
          if ( v56 )
          {
            XEPALOBJ::vUnrefPalette((__int64)&v56);
            v40 = v61;
          }
          *(_QWORD *)(v40 + 128) = v58;
          if ( v58 )
          {
            INC_SHARE_REF_CNT(v58);
          }
        }
        else
        {
          v22 = -1073741823;
        }
        PALMEMOBJ::~PALMEMOBJ((__int64)&v58);
      }
      else
      {
        v22 = -1073741823;
      }
    }
    if ( v22 >= 0 )
    {
      memset(v74, 0, sizeof(v74));
      PushThreadGuardedObject(
        (__int64)v74,
        (__int64)v74,
        (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
      LOBYTE(v32) = 5;
      v33 = HmgShareLockCheck((__int64)v66, v32);
      v75 = v33;
      if ( v33 )
      {
        if ( *(_DWORD *)(v33 + 96) == 6 )
        {
          v34 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
          v56 = v34;
          v58 = 0LL;
          SURFREFVIEW::bMap((__int64)&v58, (v61 + 24) & ((unsigned __int128)-(__int128)v61 >> 64));
          if ( v58 )
          {
            v80 = 0LL;
            v81 = 0;
            v82 = 1;
            v83 = 0LL;
            v79 = 0LL;
            if ( a9 )
            {
              XCLIPOBJ::vSetup((__int64)v77, (__int64)a9, (__int64)a8, 0LL);
              v30 = v77;
            }
            if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v56) )
            {
              v35 = RedirCopyBits;
            }
            else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 496LL) + 112LL) & 0x400) != 0 )
            {
              v35 = *(void **)(v34 + 2832);
            }
            else
            {
              v35 = EngCopyBits;
            }
            if ( !v30 || !ERECTL::bEmpty((ERECTL *)v78) )
            {
              v56 = 0LL;
              ((void (__fastcall *)(__int64, unsigned __int64, _BYTE *, _QWORD, struct ERECTL *, __int64 *))v35)(
                (v75 + 24) & -(__int64)(v75 != 0),
                (v61 + 24) & -(__int64)(v61 != 0),
                v30,
                0LL,
                a8,
                &v56);
            }
          }
          SURFREFVIEW::bUnMap((__int64)&v58);
          v33 = v75;
        }
        if ( v33 )
        {
          DEC_SHARE_REF_CNT(v33);
        }
      }
      PopThreadGuardedObject((__int64)v74);
    }
  }
  if ( a9 )
  {
    v56 = (__int64)a9;
    RGNOBJ::vDeleteRGNOBJ((__int64)&v56);
  }
  v36 = v65;
  if ( v65 )
  {
    v37 = PsGetCurrentProcess(v27, v26, v28, v29);
    MmUnmapViewOfSection(v37, v36);
  }
  if ( v25 )
  {
    ObfDereferenceObject(v25);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v76, v26);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v64[0]);
  SURFMEM::~SURFMEM((__int64)&v61);
  return v22 >= 0;
}
