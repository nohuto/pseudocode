/*
 * XREFs of ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkpBlitA8R8R8G8@@YAJPEAEJJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@0JPEBUtagRECT@@PEAU2@3@Z
 *     ?DxgkpConvertRects@@YAXJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBUtagRECT@@IPEAU2@2@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCddAllocationHandles@ADAPTER_DISPLAY@@QEBAXIPEAI0@Z
 *     ?GetCddDisplayMode@ADAPTER_DISPLAY@@QEBAAEBU_D3DKMT_DISPLAYMODE@@I@Z
 *     ?GetCddShadowPitch@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsIdenticalMode@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?PresentDisplayOnlyCdd@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     _DxgkCddPresentOnScreen_::_46_::ENSURE_FREE_MEMORY::_ENSURE_FREE_MEMORY
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     memset
 */

__int64 __fastcall DxgkCddPresentOnScreen(struct _DXGKCDD_PRESENT_ON_SCREEN *a1)
{
  __int64 v2; // r15
  unsigned int v3; // edx
  struct DXGADAPTER *v4; // rcx
  int PairingAdapters; // eax
  __int64 v6; // rdi
  __int64 v7; // rax
  DXGADAPTER *v9; // rbx
  DXGGLOBAL *Global; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  DXGSESSIONDATA *SessionData; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // eax
  int v22; // eax
  const wchar_t *v23; // r9
  DXGSESSIONDATA **SessionViewFromSource; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  SESSION_VIEW *v29; // rdi
  unsigned int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned int v35; // eax
  __int64 v36; // rax
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rbx
  ADAPTER_DISPLAY *v38; // rax
  DXGDEVICE *v39; // rsi
  __int64 v40; // rbx
  struct DXGGLOBAL *v41; // rax
  struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *v42; // rax
  struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *v43; // rdi
  int CddDeviceAndContextForCurrentSession; // eax
  SIZE_T v45; // rax
  struct DXGDEVICE *v46; // r15
  __int64 v47; // r9
  __int64 v48; // r9
  int v49; // eax
  const wchar_t *v50; // r9
  D3DKMT_HANDLE v51; // ecx
  int v52; // eax
  DXGDEVICE *v53; // r15
  LONG right; // ecx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION CurrentOrientation; // eax
  __int64 v56; // rcx
  struct tagRECT *v57; // r15
  unsigned int i; // edx
  __int64 v59; // rcx
  int v60; // eax
  ADAPTER_DISPLAY *v61; // rsi
  unsigned int v62; // r15d
  unsigned int v63; // r13d
  __int64 v64; // rdi
  struct tagRECT *v65; // rbx
  int CddShadowPitch; // eax
  D3DKMT_HANDLE v67; // ecx
  UINT v68; // eax
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // eax
  int v70; // ecx
  UINT v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // eax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v74; // r8d
  int v75; // eax
  LONG v76; // eax
  int v77; // eax
  int v78; // eax
  int v79; // eax
  __int64 v80; // rdi
  LONG v81; // eax
  unsigned int v82; // eax
  ADAPTER_DISPLAY *v83; // r15
  int v84; // edi
  unsigned __int8 *v85; // rsi
  struct tagRECT *v86; // r14
  int v87; // ebx
  int v88; // eax
  int v89; // eax
  __int64 v90; // rbx
  __int64 v91; // rax
  __int64 v92; // rsi
  struct DXGDEVICE *v93; // rbx
  __int64 v94; // r9
  const char *v95; // rdx
  __int64 v96; // rbx
  __int64 v97; // r9
  const char *v98; // rdx
  struct DXGCONTEXT *v99; // rsi
  __int64 v100; // rbx
  __int64 v101; // r9
  const char *v102; // rdx
  struct DXGDEVICE *v103; // rcx
  struct DXGGLOBAL *v104; // rax
  DXGSESSIONDATA **v105; // rdx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v106[2]; // [rsp+28h] [rbp-E0h]
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v107[2]; // [rsp+28h] [rbp-E0h]
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v108[2]; // [rsp+28h] [rbp-E0h]
  __int64 v109; // [rsp+28h] [rbp-E0h]
  struct tagRECT *v110; // [rsp+30h] [rbp-D8h]
  __int64 v111; // [rsp+30h] [rbp-D8h]
  struct tagRECT *v112; // [rsp+30h] [rbp-D8h]
  struct tagRECT *v113; // [rsp+30h] [rbp-D8h]
  __int64 v114; // [rsp+30h] [rbp-D8h]
  __int64 hAllocation; // [rsp+38h] [rbp-D0h]
  struct tagRECT *v116; // [rsp+40h] [rbp-C8h]
  char v117; // [rsp+58h] [rbp-B0h]
  bool v118; // [rsp+59h] [rbp-AFh] BYREF
  char v119; // [rsp+5Ah] [rbp-AEh]
  unsigned int v120; // [rsp+5Ch] [rbp-ACh]
  unsigned int v121; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v122; // [rsp+64h] [rbp-A4h] BYREF
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v123[2]; // [rsp+68h] [rbp-A0h]
  struct DXGCONTEXT *v124; // [rsp+70h] [rbp-98h] BYREF
  DXGDEVICE *v125; // [rsp+78h] [rbp-90h]
  ADAPTER_DISPLAY *v126; // [rsp+80h] [rbp-88h]
  struct tagRECT *v127; // [rsp+88h] [rbp-80h]
  struct DXGDEVICE *v128; // [rsp+90h] [rbp-78h] BYREF
  __int64 v129; // [rsp+98h] [rbp-70h]
  __int64 v130; // [rsp+A0h] [rbp-68h]
  int v131; // [rsp+A8h] [rbp-60h] BYREF
  struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *v132; // [rsp+B0h] [rbp-58h]
  struct DXGHWQUEUE *v133; // [rsp+B8h] [rbp-50h] BYREF
  DXGADAPTER *v134; // [rsp+C0h] [rbp-48h] BYREF
  DXGDEVICE *v135; // [rsp+C8h] [rbp-40h]
  struct DXGHWQUEUE *v136; // [rsp+D0h] [rbp-38h]
  struct DISPLAY_SOURCE *v137; // [rsp+D8h] [rbp-30h]
  struct _D3DKMT_UNLOCK v138; // [rsp+E0h] [rbp-28h] BYREF
  struct _D3DKMT_LOCK v139; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 v140; // [rsp+120h] [rbp+18h] BYREF
  DXGSESSIONDATA **v141; // [rsp+128h] [rbp+20h]
  struct _LUID v142; // [rsp+130h] [rbp+28h] BYREF
  __int64 v143; // [rsp+138h] [rbp+30h] BYREF
  char v144; // [rsp+140h] [rbp+38h]
  struct _DXGKARG_PRESENT_DISPLAYONLY v145; // [rsp+148h] [rbp+40h] BYREF
  struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *v146; // [rsp+188h] [rbp+80h] BYREF
  char v147[8]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v148; // [rsp+198h] [rbp+90h]
  char v149; // [rsp+1A0h] [rbp+98h]
  _BYTE v150[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v151[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v152[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v153[24]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v154[24]; // [rsp+1F0h] [rbp+E8h] BYREF
  _BYTE v155[24]; // [rsp+208h] [rbp+100h] BYREF
  _QWORD v156[7]; // [rsp+220h] [rbp+118h] BYREF
  struct tagRECT v157; // [rsp+258h] [rbp+150h] BYREF
  struct tagRECT v158; // [rsp+268h] [rbp+160h] BYREF
  struct tagRECT v159; // [rsp+278h] [rbp+170h] BYREF
  char v160[8]; // [rsp+288h] [rbp+180h] BYREF
  char v161[64]; // [rsp+290h] [rbp+188h] BYREF
  char v162[88]; // [rsp+2D0h] [rbp+1C8h] BYREF
  PERESOURCE *v163[20]; // [rsp+328h] [rbp+220h] BYREF
  PERESOURCE *v164[20]; // [rsp+3C8h] [rbp+2C0h] BYREF
  PERESOURCE *v165[20]; // [rsp+468h] [rbp+360h] BYREF
  _BYTE v166[64]; // [rsp+508h] [rbp+400h] BYREF

  v134 = 0LL;
  v119 = 0;
  if ( !a1 )
  {
    LODWORD(v2) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 998;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkCddPresentOnScreen receives NULL pPresentOnScreen, returning 0x%I64x.",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v2;
  }
  if ( *(_DWORD *)a1 > 3u )
  {
    LODWORD(v2) = -1073741811;
    WdLogSingleEntry2(4LL, *(int *)a1, -1073741811LL);
    WdLogGlobalForLineNumber = 1007;
    return (unsigned int)v2;
  }
  v3 = *((_DWORD *)a1 + 4);
  v4 = (struct DXGADAPTER *)*((_QWORD *)a1 + 1);
  v140 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v4, v3, 0LL, 0LL, &v134, &v140, 0);
  v6 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(2LL, *((_QWORD *)a1 + 1), *((unsigned int *)a1 + 4), PairingAdapters);
    v7 = *((_QWORD *)a1 + 1);
    v111 = *((unsigned int *)a1 + 4);
    WdLogGlobalForLineNumber = 1027;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound display adapter from Adapter 0x%I64x VidPn source ID 0x%I64x in DxgkCddPresentOnScreen (ntStatus = 0x%I64x).",
      v7,
      v111,
      v6,
      0LL,
      0LL);
    return (unsigned int)v6;
  }
  v9 = v134;
  if ( !v134 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1032;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1032LL, 0LL, 0LL, 0LL, 0LL);
  }
  v142 = *(struct _LUID *)((char *)v9 + 412);
  DXGADAPTER::ReleaseReference(v9);
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v12, v11, v14, v15, *(_QWORD *)v106, v110);
    LODWORD(v2) = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 1046;
    v21 = PsGetCurrentProcessSessionId(v18, v17, v19, v20, *(_QWORD *)v107, v112);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
      v21,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v2;
  }
  v22 = DxgkAcquireSessionModeChangeLock(0);
  v2 = v22;
  v118 = v22 >= 0;
  if ( v22 < 0 )
  {
    WdLogSingleEntry1(2LL, v22);
    v23 = L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)";
    WdLogGlobalForLineNumber = 1059;
LABEL_146:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v23, v2, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_147;
  }
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(SessionData, &v142, *((_DWORD *)a1 + 4));
  v141 = SessionViewFromSource;
  v29 = (SESSION_VIEW *)SessionViewFromSource;
  if ( !SessionViewFromSource )
  {
    v30 = PsGetCurrentProcessSessionId(v26, v25, v27, v28, *(_QWORD *)v106, v110);
    LODWORD(v2) = -1073741811;
    WdLogSingleEntry4(2LL, *((unsigned int *)a1 + 4), (__int64)v9, v30, -1073741811LL);
    WdLogGlobalForLineNumber = 1074;
    v35 = PsGetCurrentProcessSessionId(v32, v31, v33, v34, *(_QWORD *)v108, v113);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session view for VidPn source 0x%I64x on adapter 0x%I64x in session 0x%I64x, returning 0x%I64x.",
      *((unsigned int *)a1 + 4),
      (__int64)v9,
      v35,
      -1073741811LL,
      0LL);
    goto LABEL_147;
  }
  if ( *((_DWORD *)a1 + 8) != *((_DWORD *)SessionViewFromSource + 8) - *((_DWORD *)SessionViewFromSource + 6)
    || *((_DWORD *)a1 + 9) != *((_DWORD *)SessionViewFromSource + 9) - *((_DWORD *)SessionViewFromSource + 7) )
  {
    v2 = -1073741811LL;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v23 = L"Caller specified shadow surface size dose not match the virtual mode size in session view, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 1084;
    goto LABEL_146;
  }
  v36 = *((unsigned int *)a1 + 19);
  if ( (unsigned int)v36 > 4 )
  {
    v45 = 16 * v36;
    if ( !is_mul_ok(*((unsigned int *)a1 + 19), 0x10uLL) )
    {
      v45 = -1LL;
    }
    v127 = (struct tagRECT *)operator new[](v45, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v127 )
    {
      WdLogSingleEntry2(6LL, *((unsigned int *)a1 + 19), -1073741801LL);
      v109 = *((unsigned int *)a1 + 19);
      WdLogGlobalForLineNumber = 1103;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate buffer for destination rectangle list for 0x%I64x RECTs, returning 0x%I64x.",
        v109,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v2) = -1073741801;
      goto LABEL_147;
    }
  }
  else
  {
    v127 = (struct tagRECT *)v166;
  }
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v29);
  v137 = PrimaryDisplaySource;
  while ( PrimaryDisplaySource )
  {
    v38 = (ADAPTER_DISPLAY *)*((_QWORD *)PrimaryDisplaySource + 1);
    v128 = 0LL;
    v124 = 0LL;
    v133 = 0LL;
    v121 = 0;
    v122 = 0;
    v157 = 0LL;
    v117 = 0;
    memset(&v139, 0, sizeof(v139));
    v126 = v38;
    v39 = (DXGDEVICE *)*((_QWORD *)v38 + 2);
    v135 = v39;
    v134 = v39;
    v138 = 0LL;
    if ( !v39 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1130;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1130LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( !*((_QWORD *)v39 + 396) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1131;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsDisplayAdapter()",
        1131LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v40 = *((unsigned int *)PrimaryDisplaySource + 4);
    v120 = v40;
    v41 = DXGGLOBAL::GetGlobal();
    v42 = (struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v41 + 1232));
    v132 = v42;
    v43 = v42;
    if ( !v42 )
    {
      if ( v118 )
      {
        DxgkReleaseSessionModeChangeLock();
      }
      return 3221225495LL;
    }
    memset(v42, 0, sizeof(struct _D3DKMT_SUBMITPRESENTTOHWQUEUE));
    v146 = v43;
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)((char *)v39 + 412),
                                             &v128,
                                             &v124,
                                             &v133,
                                             0);
    v2 = CddDeviceAndContextForCurrentSession;
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v39, CddDeviceAndContextForCurrentSession);
      WdLogGlobalForLineNumber = 1160;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get CDD device and context on adapter 0x%I64x for current session (Status = 0x%I64x).",
        (__int64)v39,
        v2,
        0LL,
        0LL,
        0LL);
      DxgkCddPresentOnScreen_::_46_::ENSURE_FREE_MEMORY::_ENSURE_FREE_MEMORY((PVOID *)&v146);
      goto LABEL_134;
    }
    v46 = v128;
    v125 = v128;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v143, v128);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
      (__int64)v156,
      &v124,
      1u,
      v47,
      1);
    v148 = *(_QWORD *)(*((_QWORD *)v46 + 2) + 16LL);
    v149 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v147);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v160, (__int64)v46, 1, v48, 0);
    v136 = v133;
    if ( !v156[0] )
    {
      LODWORD(v2) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 1183;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory - could not initialize context array lock exclusive, returning 0x%I64x.",
        -1073741801LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_107;
    }
    v49 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v160, 0LL);
    v2 = v49;
    if ( v49 >= 0 )
    {
      v2 = (__int64)v126;
      ADAPTER_DISPLAY::GetCddAllocationHandles(v126, v40, &v121, &v122);
      if ( !v121 || (v51 = v122) == 0 )
      {
        v52 = ADAPTER_DISPLAY::DelayCreateCddAllocations(
                (ADAPTER_DISPLAY *)v2,
                v125,
                v40,
                &v121,
                &v122,
                (struct COREDEVICEACCESS *)v160);
        LODWORD(v2) = v52;
        if ( v52 == -1073741637 )
        {
          LODWORD(v2) = -1071775482;
          WdLogSingleEntry3(4LL, (__int64)v39, v40, -1071775482LL);
          WdLogGlobalForLineNumber = 1216;
          goto LABEL_107;
        }
        if ( v52 < 0 )
        {
          WdLogSingleEntry3(4LL, (__int64)v39, v40, v52);
          WdLogGlobalForLineNumber = 1224;
          goto LABEL_107;
        }
        v51 = v122;
      }
      v53 = v125;
      v138.NumAllocations = 1;
      v139.hDevice = *((_DWORD *)v125 + 117);
      v139.hAllocation = v51;
      v138.hDevice = *((_DWORD *)v125 + 117);
      v138.phAllocations = &v139.hAllocation;
      ADAPTER_DISPLAY::GetCddDisplayMode(v126, v40);
      v129 = v40;
      v157 = *(struct tagRECT *)(4024 * v40 + *((_QWORD *)v126 + 16) + 688);
      if ( (((unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation((__int64)v126, v40, 1) - 2) & 0xFFFFFFFD) == 0 )
      {
        right = v157.right;
        v157.right = v157.bottom;
        v157.bottom = right;
      }
      CurrentOrientation = (unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation((__int64)v126, v40, 0);
      v56 = *(int *)a1;
      v123[0] = CurrentOrientation;
      if ( (_DWORD)v56 == 1 )
      {
        if ( !*((_QWORD *)v39 + 397) && ADAPTER_DISPLAY::IsIdenticalMode(v126, v40) )
        {
          v57 = v127;
          for ( i = 0; i < *((_DWORD *)a1 + 19); v57[v59] = *(struct tagRECT *)(*((_QWORD *)a1 + 10) + 16 * v59) )
          {
            v59 = i++;
          }
          goto LABEL_60;
        }
        v60 = DXGDEVICE::Lock(v53, &v139, (struct COREDEVICEACCESS *)v160, 1);
        v2 = v60;
        if ( v60 >= 0 )
        {
          LODWORD(v129) = 0;
          v117 = 1;
          if ( *((_DWORD *)a1 + 19) )
          {
            v61 = v126;
            v62 = v40;
            v63 = v129;
            do
            {
              v64 = v63;
              v65 = (struct tagRECT *)(v64 * 16 + *((_QWORD *)a1 + 10));
              CddShadowPitch = ADAPTER_DISPLAY::GetCddShadowPitch(v61, v62);
              DxgkpBlitA8R8R8G8(
                *((unsigned __int8 **)a1 + 3),
                *((_DWORD *)a1 + 8),
                *((_DWORD *)a1 + 9),
                *((_DWORD *)a1 + 10),
                v123[0],
                (unsigned __int8 *)v139.pData,
                CddShadowPitch,
                &v157,
                v65,
                &v127[v64]);
              ++v63;
            }
            while ( v63 < *((_DWORD *)a1 + 19) );
            v39 = v135;
            v43 = v132;
            LODWORD(v40) = v62;
          }
          if ( *((_QWORD *)v39 + 397) )
          {
            DXGDEVICE::Unlock(v125, &v138, 0);
            v117 = 0;
          }
          v57 = v127;
LABEL_60:
          if ( *((_QWORD *)v39 + 397) )
          {
            v131 = 0;
            if ( v136 )
            {
              v131 = *((_DWORD *)v136 + 6);
              v43->hHwQueues = (D3DKMT_HANDLE *)&v131;
            }
            v67 = *((_DWORD *)v124 + 6);
            v43->PrivatePresentData.hWindow = 0LL;
            v43->PrivatePresentData.hDevice = v67;
            v68 = *((_DWORD *)a1 + 19);
            v43->PrivatePresentData.BroadcastContextCount = 0;
            v43->PrivatePresentData.SubRectCnt = v68;
            Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)v43->PrivatePresentData.Flags.Value;
            v43->PrivatePresentData.pSrcSubRects = v57;
            v70 = *(_DWORD *)a1;
            if ( !*(_DWORD *)a1 )
            {
              v43->PrivatePresentData.Flags.Value = *(_DWORD *)&Value | 2;
              v71 = *((_DWORD *)a1 + 5);
              v43->PrivatePresentData.hSource = 0;
              v43->PrivatePresentData.Color = v71;
              v43->PrivatePresentData.hDestination = v121;
              v43->PrivatePresentData.DstRect = v157;
              goto LABEL_73;
            }
            v43->PrivatePresentData.Flags.Value = *(_DWORD *)&Value | 1;
            if ( v70 == 1 )
            {
              v43->PrivatePresentData.hSource = v122;
              v72 = v121;
              goto LABEL_71;
            }
            v73 = v121;
            v43->PrivatePresentData.hSource = v121;
            if ( v70 == 2 )
            {
              v72 = v122;
LABEL_71:
              v43->PrivatePresentData.hDestination = v72;
              v43->PrivatePresentData.SrcRect = v157;
              v43->PrivatePresentData.DstRect = v157;
            }
            else
            {
              v74 = v123[0];
              v43->PrivatePresentData.hDestination = v73;
              DxgkpConvertRects(
                *((_DWORD *)a1 + 8),
                *((_DWORD *)a1 + 9),
                v74,
                &v157,
                2u,
                (struct tagRECT *)((char *)a1 + 44),
                (struct tagRECT *)((char *)a1 + 44));
              LODWORD(v40) = v120;
              v43->PrivatePresentData.SrcRect = *(RECT *)((char *)a1 + 44);
              v43->PrivatePresentData.DstRect = *(RECT *)((char *)a1 + 60);
            }
LABEL_73:
            v75 = DXGCONTEXT::PresentFromCdd(
                    v124,
                    v43,
                    v40,
                    (struct COREDEVICEACCESS *)v160,
                    (struct DXGADAPTERSTOPRESETLOCKSHARED *)v147,
                    &v124);
            v2 = v75;
            if ( v75 < 0 )
            {
              if ( v75 == -1071775482 )
              {
                WdLogSingleEntry2(4LL, (__int64)v124, -1071775482LL);
                WdLogGlobalForLineNumber = 1513;
              }
              else if ( v75 != -1071774910 )
              {
                WdLogSingleEntry2(2LL, (__int64)v124, v75);
                WdLogGlobalForLineNumber = 1519;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"PresentFromCdd on DxgContext 0x%I64x failed (Status = 0x%I64x).",
                  (__int64)v124,
                  v2,
                  0LL,
                  0LL,
                  0LL);
              }
              goto LABEL_102;
            }
          }
          else
          {
            memset(&v145, 0, sizeof(v145));
            v145.VidPnSourceId = v40;
            v145.BytesPerPixel = 4;
            if ( v117 )
            {
              v145.pSource = v139.pData;
              v76 = ADAPTER_DISPLAY::GetCddShadowPitch(v126, v40);
            }
            else
            {
              v145.pSource = (void *)*((_QWORD *)a1 + 3);
              v76 = *((_DWORD *)a1 + 10);
            }
            v145.Pitch = v76;
            v145.Flags.Value = 0;
            v77 = ADAPTER_DISPLAY::GetCurrentOrientation((__int64)v126, v40, 1);
            v145.NumMoves = 0;
            v145.pMoves = 0LL;
            v145.pDirtyRect = v57;
            v145.Flags.Value = (v77 != 1) | v145.Flags.Value & 0xFFFFFFFE;
            v145.NumDirtyRects = *((_DWORD *)a1 + 19);
            v78 = ADAPTER_DISPLAY::PresentDisplayOnlyCdd(v126, &v145);
            v2 = v78;
            if ( v78 < 0 )
            {
              WdLogSingleEntry2(2LL, (__int64)v39, v78);
              WdLogGlobalForLineNumber = 1421;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"PresentDisplayOnlyCdd on Adapter 0x%I64x failed (Status = 0x%I64x).",
                (__int64)v39,
                v2,
                0LL,
                0LL,
                0LL);
              goto LABEL_102;
            }
          }
          if ( *(_DWORD *)a1 == 2 )
          {
            v79 = DXGDEVICE::Lock(v125, &v139, (struct COREDEVICEACCESS *)v160, 1);
            v2 = v79;
            v130 = v79;
            if ( v79 < 0 )
            {
              v80 = v120;
              WdLogSingleEntry4(2LL, (__int64)v39, v120, v139.hAllocation, v79);
              WdLogGlobalForLineNumber = 1545;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to lock CDD shadow allocation on Adapter 0x%I64x VidPn source 0x%I64x (hShadow = 0x%I64x) (Status = 0x%I64x).",
                (__int64)v39,
                v120,
                v139.hAllocation,
                v2,
                0LL);
              goto LABEL_103;
            }
            v81 = *((_DWORD *)a1 + 8);
            *(_QWORD *)&v159.left = 0LL;
            v159.right = v81;
            v159.bottom = *((_DWORD *)a1 + 9);
            v117 = 1;
            if ( v123[0] != D3DKMDT_VPPR_IDENTITY )
            {
              if ( v123[0] == D3DKMDT_VPPR_ROTATE90 )
              {
                v123[0] = D3DKMDT_VPPR_ROTATE270;
              }
              else if ( v123[0] == D3DKMDT_VPPR_ROTATE270 )
              {
                v123[0] = D3DKMDT_VPPR_ROTATE90;
              }
            }
            v82 = 0;
            LODWORD(v129) = 0;
            if ( *((_DWORD *)a1 + 19) )
            {
              v83 = v126;
              do
              {
                v84 = *((_DWORD *)a1 + 10);
                v85 = (unsigned __int8 *)*((_QWORD *)a1 + 3);
                v86 = &v127[v82];
                v158.left = v86->left - v157.left;
                v158.right = v86->right - v157.left;
                v158.top = v86->top - v157.top;
                v158.bottom = v86->bottom - v157.top;
                v87 = ADAPTER_DISPLAY::GetCddShadowPitch(v83, v120);
                v88 = ADAPTER_DISPLAY::GetCddShadowPitch(v83, v120);
                DxgkpBlitA8R8R8G8(
                  (unsigned __int8 *)v139.pData + 4 * v157.left + (unsigned int)(v157.top * v88),
                  v157.right - v157.left,
                  v157.bottom - v157.top,
                  v87,
                  v123[0],
                  v85,
                  v84,
                  &v159,
                  &v158,
                  v86);
                v82 = v129 + 1;
                LODWORD(v129) = v82;
              }
              while ( v82 < *((_DWORD *)a1 + 19) );
              LODWORD(v2) = v130;
              v39 = v135;
            }
          }
          if ( DXGADAPTER::UsingSetTimingsFromVidPn(v39) )
          {
            if ( !(unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*((ADAPTER_DISPLAY **)v39 + 396), v120) )
            {
              if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(*((ADAPTER_DISPLAY **)v39 + 396), v120) )
              {
                if ( !ADAPTER_DISPLAY::IsVidPnSourceVisible(*((ADAPTER_DISPLAY **)v39 + 396), v120) )
                {
                  v89 = ADAPTER_DISPLAY::PresentCddPrimary(
                          *((PERESOURCE ***)v39 + 396),
                          v124,
                          v120,
                          (struct COREDEVICEACCESS *)v160);
                  if ( v89 < 0 )
                  {
                    v90 = v89;
                    WdLogSingleEntry2(2LL, (__int64)v124, v89);
                    WdLogGlobalForLineNumber = 1622;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"PresentFromCdd failed to present the newly created Cdd Primary (Status = 0x%I64x).",
                      (__int64)v124,
                      v90,
                      0LL,
                      0LL,
                      0LL);
                  }
                }
              }
            }
          }
          v119 = 1;
LABEL_102:
          v80 = v120;
LABEL_103:
          if ( v117 )
          {
            DXGDEVICE::Unlock(v125, &v138, 0);
            if ( (int)v2 < 0 )
            {
              WdLogSingleEntry3(2LL, (__int64)v39, v80, (int)v2);
              WdLogGlobalForLineNumber = 1638;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to unlock the CDD shadow allocation on Adapter 0x%I64x VidPnSource 0x%I64x (Status = 0x%I64x).",
                (__int64)v39,
                v80,
                (int)v2,
                0LL,
                0LL);
            }
          }
          v43 = v132;
          goto LABEL_107;
        }
        WdLogSingleEntry4(2LL, (__int64)v39, v129, v139.hAllocation, v60);
        v50 = L"Failed to lock CDD shadow allocation on Adapter 0x%I64x VidPn source 0x%I64x (hShadow = 0x%I64x) (Status = 0x%I64x).";
        v116 = (struct tagRECT *)v2;
        hAllocation = v139.hAllocation;
        v114 = v129;
        WdLogGlobalForLineNumber = 1307;
      }
      else
      {
        if ( *((_QWORD *)v39 + 397) )
        {
          v57 = v127;
          DxgkpConvertRects(
            *((_DWORD *)a1 + 8),
            *((_DWORD *)a1 + 9),
            CurrentOrientation,
            &v157,
            *((_DWORD *)a1 + 19),
            *((struct tagRECT **)a1 + 10),
            v127);
          goto LABEL_60;
        }
        LODWORD(v2) = -1073741637;
        WdLogSingleEntry3(2LL, (__int64)v39, v56, -1073741637LL);
        v50 = L"Display only adapter 0x%I64x does not support PresentOnScreen operation 0x%I64x, returning 0x%I64x.";
        v116 = 0LL;
        hAllocation = -1073741637LL;
        v114 = *(int *)a1;
        WdLogGlobalForLineNumber = 1379;
      }
    }
    else
    {
      v39 = v125;
      WdLogSingleEntry2(2LL, (__int64)v125, v49);
      WdLogGlobalForLineNumber = 1192;
      v50 = L"Failed to acquire device core access shared on device 0x%I64x (Status = 0x%I64x).";
      v116 = 0LL;
      hAllocation = 0LL;
      v114 = v2;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v50, (__int64)v39, v114, hAllocation, (__int64)v116, 0LL);
LABEL_107:
    COREACCESS::~COREACCESS((COREACCESS *)v162);
    COREACCESS::~COREACCESS((COREACCESS *)v161);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v147);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v156);
    if ( v144 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v143 + 136));
      KeLeaveCriticalRegion();
      v144 = 0;
    }
    if ( v136 )
    {
      v91 = _InterlockedDecrement64((volatile signed __int64 *)v136 + 13);
      if ( v91 >= 0 )
      {
        if ( !v91 )
        {
          v92 = *((_QWORD *)v133 + 2);
          v93 = *(struct DXGDEVICE **)(v92 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v150, v93);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v155,
            *(struct DXGADAPTER **)(*((_QWORD *)v93 + 2) + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v163, (__int64)v93, 2, v94, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v163, v95);
          if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v93 + 2) + 16LL) + 200LL) != 4 )
          {
            DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v92, v133, v163);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v163);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v155);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v150);
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v92 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            v96 = *(_QWORD *)(v92 + 16);
            DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
              (DXGDEVICEACCESSLOCKEXCLUSIVE *)v151,
              (struct DXGDEVICE *)v96);
            DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
              (DXGADAPTERSTOPRESETLOCKSHARED *)v153,
              *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v92 + 16) + 16LL) + 16LL),
              1);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)v164, v96, 2, v97, 0);
            COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v164, v98);
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v96 + 16) + 16LL) + 200LL) != 4 )
            {
              DXGDEVICE::DestroyContext((DXGDEVICE *)v96, (struct DXGCONTEXT ***)v92, v164);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v164);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v153);
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v151);
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v96 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v96 + 16), (struct DXGDEVICE *)v96);
            }
          }
        }
      }
      else
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 141;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 141LL, 0LL, 0LL, 0LL, 0LL);
      }
      v125 = v128;
    }
    v99 = v124;
    if ( v124 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v124 + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        v100 = *((_QWORD *)v99 + 2);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
          (DXGDEVICEACCESSLOCKEXCLUSIVE *)v152,
          (struct DXGDEVICE *)v100);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v154,
          *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v99 + 2) + 16LL) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v165, v100, 2, v101, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v165, v102);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v100 + 16) + 16LL) + 200LL) != 4 )
        {
          DXGDEVICE::DestroyContext((DXGDEVICE *)v100, (struct DXGCONTEXT ***)v99, v165);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v165);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v154);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v152);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v100 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v100 + 16), (struct DXGDEVICE *)v100);
        }
      }
      v103 = v128;
    }
    else
    {
      v103 = v125;
    }
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v103 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v128 + 2), v128);
    }
    v104 = DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)v104 + 1232), v43);
LABEL_134:
    PrimaryDisplaySource = 0LL;
    v105 = (DXGSESSIONDATA **)*((_QWORD *)v137 + 7);
    if ( v105 != v141 + 6 )
    {
      PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v105 - 7);
    }
    v137 = PrimaryDisplaySource;
  }
  if ( v127 != (struct tagRECT *)v166 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v127);
  }
  if ( v119 )
  {
    LODWORD(v2) = 0;
  }
LABEL_147:
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v118);
  return (unsigned int)v2;
}
