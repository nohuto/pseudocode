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
  __int64 CurrentProcessWin32Process; // rax
  int v14; // ecx
  __int64 v15; // rsi
  void *v16; // rbx
  int v17; // edi
  Gre::Base *v18; // rcx
  struct Gre::Base::SESSION_GLOBALS *v19; // rax
  PVOID v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  _BYTE *v25; // rsi
  __int64 CurrentProcess; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rbx
  BOOL (__stdcall *v30)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r11
  __int64 v31; // rbx
  __int64 v32; // rax
  int v34; // eax
  unsigned __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+30h] [rbp-D0h]
  __int64 v42; // [rsp+38h] [rbp-C8h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  __int64 v44; // [rsp+38h] [rbp-C8h]
  __int64 v45; // [rsp+40h] [rbp-C0h]
  __int64 v46; // [rsp+40h] [rbp-C0h]
  __int64 v47; // [rsp+40h] [rbp-C0h]
  __int64 v48; // [rsp+48h] [rbp-B8h]
  __int64 v49; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v53; // [rsp+70h] [rbp-90h] BYREF
  int v54; // [rsp+78h] [rbp-88h]
  PVOID v55; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v56; // [rsp+88h] [rbp-78h] BYREF
  char v57; // [rsp+90h] [rbp-70h]
  int v58; // [rsp+94h] [rbp-6Ch]
  __int64 v59[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-58h] BYREF
  HSURF v61; // [rsp+B0h] [rbp-50h]
  int v62; // [rsp+B8h] [rbp-48h] BYREF
  int v63; // [rsp+BCh] [rbp-44h]
  int v64; // [rsp+C0h] [rbp-40h]
  int v65; // [rsp+C4h] [rbp-3Ch]
  __int64 v66; // [rsp+C8h] [rbp-38h]
  int v67; // [rsp+D0h] [rbp-30h]
  int v68; // [rsp+D4h] [rbp-2Ch]
  _OWORD v69[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v70; // [rsp+F8h] [rbp-8h]
  _BYTE v71[144]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v72[4]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v73[52]; // [rsp+194h] [rbp+94h] BYREF
  __int64 v74; // [rsp+1C8h] [rbp+C8h]
  __int64 v75; // [rsp+1E0h] [rbp+E0h]
  int v76; // [rsp+1E8h] [rbp+E8h]
  int v77; // [rsp+210h] [rbp+110h]
  __int64 v78; // [rsp+220h] [rbp+120h]

  v9 = 0LL;
  v55 = 0LL;
  v60 = 0LL;
  v56 = 0LL;
  v57 = 0;
  v58 = 0;
  v62 = 0;
  v65 = 0;
  v68 = 0;
  v61 = a4;
  v51 = a2;
  CurrentThread = GreGetCurrentThread(a1, a2);
  if ( !CurrentThread || (*((_DWORD *)CurrentThread + 86) & 8) == 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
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
    v14 = *(_DWORD *)(CurrentProcessWin32Process + 276);
    if ( (v14 & 1) != 0 )
    {
      goto LABEL_7;
    }
    *(_DWORD *)(CurrentProcessWin32Process + 276) = v14 | 1;
  }
  if ( (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 0x400000000000LL) )
  {
    LODWORD(v59[0]) = v37;
    LODWORD(Handle) = 0;
    v53 = 0x2000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BEC98,
      byte_14038D60C,
      v36,
      v37,
      (__int64)&v53,
      (__int64)&Handle,
      (__int64)v59);
  }
LABEL_7:
  v63 = *((_DWORD *)a8 + 2) - *(_DWORD *)a8;
  v64 = *((_DWORD *)a8 + 3) - *((_DWORD *)a8 + 1);
  v66 = 0LL;
  v67 = 1;
  UserEnterUserCritSecShared();
  v15 = UserReferenceDwmProcess();
  v16 = (void *)UserReferenceDwmApiPort();
  UserLeaveUserCritSec();
  LODWORD(Handle) = 88;
  if ( v15 && v16 )
  {
    v34 = DwmSyncCaptureSurfaceBits(v16, a1, a5, a6, a7, v63, v64, v51, &Handle, (unsigned __int64 *)&v55);
    v9 = v55;
    v17 = v34;
  }
  else
  {
    v17 = -1073741823;
    UserDereferenceDwmApiPort((__int64)v16);
  }
  v19 = Gre::Base::Globals(v18);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(v59, v19);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v71);
  if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v71, (__int64)a3, 0LL) && **(HSURF **)(*(_QWORD *)a3 + 496LL) == v61 )
  {
    if ( v17 >= 0 )
    {
      Handle = 0LL;
      v17 = ObDuplicateObject(v15, (__int64)v9, 0LL);
      if ( v17 >= 0 )
      {
        v55 = 0LL;
        v17 = ObReferenceObjectByHandle(Handle, 4u, MmSectionObjectType, 0, &v55, 0LL);
        v20 = v55;
        ZwClose(Handle);
        goto LABEL_14;
      }
    }
  }
  else
  {
    v17 = -1073741823;
  }
  v20 = 0LL;
LABEL_14:
  UserDereferenceDwmProcess(v15);
  v25 = 0LL;
  if ( v17 >= 0 )
  {
    v53 = 0LL;
    v51 = 0LL;
    CurrentProcess = PsGetCurrentProcess(v22, v21, v23, v24);
    LODWORD(v48) = 2;
    LODWORD(v45) = 0;
    LODWORD(v42) = 2;
    v17 = MmMapViewOfSection(
            (__int64)v20,
            CurrentProcess,
            (__int64)&v60,
            0LL,
            0LL,
            (__int64)&v53,
            (__int64)&v51,
            v42,
            v45,
            v48);
    if ( v17 >= 0 )
    {
      LODWORD(v50) = 0;
      LODWORD(v49) = 0;
      LODWORD(v46) = 1;
      LODWORD(v43) = 0;
      LODWORD(Object) = 0;
      v62 = 6;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)&v56,
                           (__int64)&v62,
                           v60,
                           0LL,
                           (__int64)Object,
                           0LL,
                           0LL,
                           v43,
                           v46,
                           v49,
                           v50) )
      {
        LODWORD(v47) = 1;
        LODWORD(v44) = 512;
        LODWORD(v41) = 0;
        LODWORD(HandleInformation) = 0;
        v54 = 0;
        v53 = 0LL;
        LODWORD(Objecta) = 0;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v53,
                             8LL,
                             0LL,
                             0LL,
                             (__int64)Objecta,
                             (__int64)HandleInformation,
                             v41,
                             v44,
                             v47) )
        {
          v35 = v56;
          v54 = 1;
          v51 = *(_QWORD *)(v56 + 128);
          if ( v51 )
          {
            XEPALOBJ::vUnrefPalette((__int64)&v51);
            v35 = v56;
          }
          *(_QWORD *)(v35 + 128) = v53;
          if ( v53 )
          {
            INC_SHARE_REF_CNT(v53);
          }
        }
        else
        {
          v17 = -1073741823;
        }
        PALMEMOBJ::~PALMEMOBJ((__int64)&v53);
      }
      else
      {
        v17 = -1073741823;
      }
    }
    if ( v17 >= 0 )
    {
      memset(v69, 0, sizeof(v69));
      PushThreadGuardedObject(
        (__int64)v69,
        (__int64)v69,
        (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
      LOBYTE(v27) = 5;
      v28 = HmgShareLockCheck((__int64)v61, v27);
      v70 = v28;
      if ( v28 )
      {
        if ( *(_DWORD *)(v28 + 96) == 6 )
        {
          v29 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
          v51 = v29;
          v53 = 0LL;
          SURFREFVIEW::bMap((__int64)&v53, (v56 + 24) & ((unsigned __int128)-(__int128)v56 >> 64));
          if ( v53 )
          {
            v75 = 0LL;
            v76 = 0;
            v77 = 1;
            v78 = 0LL;
            v74 = 0LL;
            if ( a9 )
            {
              XCLIPOBJ::vSetup((__int64)v72, (__int64)a9, (__int64)a8, 0LL);
              v25 = v72;
            }
            if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v51) )
            {
              v30 = RedirCopyBits;
            }
            else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 496LL) + 112LL) & 0x400) != 0 )
            {
              v30 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v29 + 2832);
            }
            else
            {
              v30 = EngCopyBits;
            }
            if ( !v25 || !ERECTL::bEmpty((ERECTL *)v73) )
            {
              v51 = 0LL;
              ((void (__fastcall *)(__int64, unsigned __int64, _BYTE *, _QWORD, struct ERECTL *, __int64 *))v30)(
                (v70 + 24) & -(__int64)(v70 != 0),
                (v56 + 24) & -(__int64)(v56 != 0),
                v25,
                0LL,
                a8,
                &v51);
            }
          }
          SURFREFVIEW::bUnMap((__int64)&v53);
          v28 = v70;
        }
        if ( v28 )
        {
          DEC_SHARE_REF_CNT(v28);
        }
      }
      PopThreadGuardedObject((__int64)v69);
    }
  }
  if ( a9 )
  {
    v51 = (__int64)a9;
    RGNOBJ::vDeleteRGNOBJ((__int64)&v51);
  }
  v31 = v60;
  if ( v60 )
  {
    v32 = PsGetCurrentProcess(v22, v21, v23, v24);
    MmUnmapViewOfSection(v32, v31);
  }
  if ( v20 )
  {
    ObfDereferenceObject(v20);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v71, v21);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v59[0]);
  SURFMEM::~SURFMEM((__int64)&v56);
  return v17 >= 0;
}
