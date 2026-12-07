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
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  void *v20; // rbx
  int v21; // edi
  Gre::Base *v22; // rcx
  struct Gre::Base::SESSION_GLOBALS *v23; // rax
  PVOID v24; // r15
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  _BYTE *v29; // rsi
  __int64 CurrentProcess; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rbx
  BOOL (__stdcall *v34)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r11
  __int64 v35; // rbx
  __int64 v36; // rax
  int v38; // eax
  unsigned __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v45; // [rsp+30h] [rbp-D0h]
  __int64 v46; // [rsp+38h] [rbp-C8h]
  __int64 v47; // [rsp+38h] [rbp-C8h]
  __int64 v48; // [rsp+38h] [rbp-C8h]
  __int64 v49; // [rsp+40h] [rbp-C0h]
  __int64 v50; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+40h] [rbp-C0h]
  __int64 v52; // [rsp+48h] [rbp-B8h]
  __int64 v53; // [rsp+48h] [rbp-B8h]
  __int64 v54; // [rsp+50h] [rbp-B0h]
  __int64 v55; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v57; // [rsp+70h] [rbp-90h] BYREF
  int v58; // [rsp+78h] [rbp-88h]
  PVOID v59; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v60; // [rsp+88h] [rbp-78h] BYREF
  char v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+94h] [rbp-6Ch]
  __int64 v63[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-58h] BYREF
  HSURF v65; // [rsp+B0h] [rbp-50h]
  int v66; // [rsp+B8h] [rbp-48h] BYREF
  int v67; // [rsp+BCh] [rbp-44h]
  int v68; // [rsp+C0h] [rbp-40h]
  int v69; // [rsp+C4h] [rbp-3Ch]
  __int64 v70; // [rsp+C8h] [rbp-38h]
  int v71; // [rsp+D0h] [rbp-30h]
  int v72; // [rsp+D4h] [rbp-2Ch]
  _OWORD v73[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v74; // [rsp+F8h] [rbp-8h]
  _BYTE v75[144]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v76[4]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v77[52]; // [rsp+194h] [rbp+94h] BYREF
  __int64 v78; // [rsp+1C8h] [rbp+C8h]
  __int64 v79; // [rsp+1E0h] [rbp+E0h]
  int v80; // [rsp+1E8h] [rbp+E8h]
  int v81; // [rsp+210h] [rbp+110h]
  __int64 v82; // [rsp+220h] [rbp+120h]

  v9 = 0LL;
  v59 = 0LL;
  v64 = 0LL;
  v60 = 0LL;
  v61 = 0;
  v62 = 0;
  v66 = 0;
  v69 = 0;
  v72 = 0;
  v65 = a4;
  v55 = a2;
  CurrentThread = GreGetCurrentThread();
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
  if ( (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
  {
    LODWORD(v63[0]) = v41;
    LODWORD(Handle) = 0;
    v57 = 0x2000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BFC98,
      byte_14038E652,
      v40,
      v41,
      (__int64)&v57,
      (__int64)&Handle,
      (__int64)v63);
  }
LABEL_7:
  v67 = *((_DWORD *)a8 + 2) - *(_DWORD *)a8;
  v68 = *((_DWORD *)a8 + 3) - *((_DWORD *)a8 + 1);
  v70 = 0LL;
  v71 = 1;
  UserEnterUserCritSecShared();
  v15 = UserReferenceDwmProcess();
  v20 = (void *)UserReferenceDwmApiPort(v17, v16, v18, v19);
  UserLeaveUserCritSec();
  LODWORD(Handle) = 88;
  if ( v15 && v20 )
  {
    v38 = DwmSyncCaptureSurfaceBits(v20, a1, a5, a6, a7, v67, v68, v55, &Handle, (unsigned __int64 *)&v59);
    v9 = v59;
    v21 = v38;
  }
  else
  {
    v21 = -1073741823;
    UserDereferenceDwmApiPort((__int64)v20);
  }
  v23 = Gre::Base::Globals(v22);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(v63, v23);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v75);
  if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v75, (__int64)a3, 0LL) && **(HSURF **)(*(_QWORD *)a3 + 496LL) == v65 )
  {
    if ( v21 >= 0 )
    {
      Handle = 0LL;
      v21 = ObDuplicateObject(v15, (__int64)v9, 0LL);
      if ( v21 >= 0 )
      {
        v59 = 0LL;
        v21 = ObReferenceObjectByHandle(Handle, 4u, MmSectionObjectType, 0, &v59, 0LL);
        v24 = v59;
        ZwClose(Handle);
        goto LABEL_14;
      }
    }
  }
  else
  {
    v21 = -1073741823;
  }
  v24 = 0LL;
LABEL_14:
  UserDereferenceDwmProcess(v15);
  v29 = 0LL;
  if ( v21 >= 0 )
  {
    v57 = 0LL;
    v55 = 0LL;
    CurrentProcess = PsGetCurrentProcess(v26, v25, v27, v28);
    LODWORD(v52) = 2;
    LODWORD(v49) = 0;
    LODWORD(v46) = 2;
    v21 = MmMapViewOfSection(
            (__int64)v24,
            CurrentProcess,
            (__int64)&v64,
            0LL,
            0LL,
            (__int64)&v57,
            (__int64)&v55,
            v46,
            v49,
            v52);
    if ( v21 >= 0 )
    {
      LODWORD(v54) = 0;
      LODWORD(v53) = 0;
      LODWORD(v50) = 1;
      LODWORD(v47) = 0;
      LODWORD(Object) = 0;
      v66 = 6;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)&v60,
                           (__int64)&v66,
                           v64,
                           0LL,
                           (__int64)Object,
                           0LL,
                           0LL,
                           v47,
                           v50,
                           v53,
                           v54) )
      {
        LODWORD(v51) = 1;
        LODWORD(v48) = 512;
        LODWORD(v45) = 0;
        LODWORD(HandleInformation) = 0;
        v58 = 0;
        v57 = 0LL;
        LODWORD(Objecta) = 0;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v57,
                             8LL,
                             0LL,
                             0LL,
                             (__int64)Objecta,
                             (__int64)HandleInformation,
                             v45,
                             v48,
                             v51) )
        {
          v39 = v60;
          v58 = 1;
          v55 = *(_QWORD *)(v60 + 128);
          if ( v55 )
          {
            XEPALOBJ::vUnrefPalette((__int64)&v55);
            v39 = v60;
          }
          *(_QWORD *)(v39 + 128) = v57;
          if ( v57 )
          {
            INC_SHARE_REF_CNT(v57);
          }
        }
        else
        {
          v21 = -1073741823;
        }
        PALMEMOBJ::~PALMEMOBJ((__int64)&v57);
      }
      else
      {
        v21 = -1073741823;
      }
    }
    if ( v21 >= 0 )
    {
      memset(v73, 0, sizeof(v73));
      PushThreadGuardedObject(
        (__int64)v73,
        (__int64)v73,
        (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
      LOBYTE(v31) = 5;
      v32 = HmgShareLockCheck((__int64)v65, v31);
      v74 = v32;
      if ( v32 )
      {
        if ( *(_DWORD *)(v32 + 96) == 6 )
        {
          v33 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
          v55 = v33;
          v57 = 0LL;
          SURFREFVIEW::bMap((__int64)&v57, (v60 + 24) & ((unsigned __int128)-(__int128)v60 >> 64));
          if ( v57 )
          {
            v79 = 0LL;
            v80 = 0;
            v81 = 1;
            v82 = 0LL;
            v78 = 0LL;
            if ( a9 )
            {
              XCLIPOBJ::vSetup((__int64)v76, (__int64)a9, (__int64)a8, 0LL);
              v29 = v76;
            }
            if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v55) )
            {
              v34 = RedirCopyBits;
            }
            else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 496LL) + 112LL) & 0x400) != 0 )
            {
              v34 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v33 + 2832);
            }
            else
            {
              v34 = EngCopyBits;
            }
            if ( !v29 || !ERECTL::bEmpty((ERECTL *)v77) )
            {
              v55 = 0LL;
              ((void (__fastcall *)(__int64, unsigned __int64, _BYTE *, _QWORD, struct ERECTL *, __int64 *))v34)(
                (v74 + 24) & -(__int64)(v74 != 0),
                (v60 + 24) & -(__int64)(v60 != 0),
                v29,
                0LL,
                a8,
                &v55);
            }
          }
          SURFREFVIEW::bUnMap((__int64)&v57);
          v32 = v74;
        }
        if ( v32 )
        {
          DEC_SHARE_REF_CNT(v32);
        }
      }
      PopThreadGuardedObject((__int64)v73);
    }
  }
  if ( a9 )
  {
    v55 = (__int64)a9;
    RGNOBJ::vDeleteRGNOBJ((__int64)&v55);
  }
  v35 = v64;
  if ( v64 )
  {
    v36 = PsGetCurrentProcess(v26, v25, v27, v28);
    MmUnmapViewOfSection(v36, v35);
  }
  if ( v24 )
  {
    ObfDereferenceObject(v24);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v75, v25);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v63[0]);
  SURFMEM::~SURFMEM((__int64)&v60);
  return v21 >= 0;
}
