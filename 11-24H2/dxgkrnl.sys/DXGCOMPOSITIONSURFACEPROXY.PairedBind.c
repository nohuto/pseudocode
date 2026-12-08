/*
 * XREFs of ?PairedBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VailSendBindCompositionSurface@DXGSESSIONDATA@@QEAAJIHAEBUCSM_BUFFER_INFO@@IPEA_K@Z
 *     ?VailSendCreateBundleObjectByPointer@DXGSESSIONDATA@@QEAAJKPEAPEAXPEAI@Z
 *     ?VailSendDestroyBundleObject@DXGSESSIONDATA@@QEAAJI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::PairedBind(
        DXGCOMPOSITIONSURFACEPROXY *this,
        struct CSM_BUFFER_INFO *a2,
        unsigned __int8 a3,
        unsigned __int64 *a4)
{
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v8; // rax
  DXGADAPTER *v9; // rbx
  struct DXGADAPTER *v11; // rbx
  unsigned int v12; // ebx
  __int64 v13; // rdi
  __int64 v14; // rbx
  struct DXGPROCESS *Current; // r15
  DXGGLOBAL *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  DXGSESSIONDATA *SessionData; // r15
  unsigned int CurrentProcessSessionId; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int v27; // eax
  __int64 v28; // rax
  unsigned int v29; // edx
  unsigned int i; // r8d
  __int64 v31; // rdx
  __int64 v32; // rcx
  void *v33; // rax
  void *v34; // rax
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  _QWORD *v39; // rax
  unsigned int v40; // edx
  int v41; // eax
  int v42; // eax
  __int64 v43; // rbx
  unsigned __int64 v44; // rax
  struct DXGADAPTER **v45; // [rsp+20h] [rbp-E0h]
  struct DXGADAPTER **v46; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v47; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v48; // [rsp+28h] [rbp-D8h]
  __int64 v49; // [rsp+28h] [rbp-D8h]
  __int64 v50; // [rsp+30h] [rbp-D0h]
  _BYTE v52[4]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v53; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v54; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v55; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v56; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v57[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v58[144]; // [rsp+90h] [rbp-70h] BYREF
  void *v59[32]; // [rsp+120h] [rbp+20h] BYREF

  memset(v59, 0, sizeof(v59));
  v53 = 0;
  v52[1] = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)v52);
  v55 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v8 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)a2 + 176), &v55);
  v9 = v8;
  if ( !v8 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1500;
    DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v52);
    return -1073741811LL;
  }
  v54 = 0LL;
  v56 = 0LL;
  DxgkpGetPairingAdapters(v8, 0, &v54, &v56, 0LL, 0LL, 0);
  DXGADAPTER::ReleaseReference(v9);
  v11 = v54;
  if ( v54 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v58, v54, 0LL);
    v13 = (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v58, 0LL);
    DXGADAPTER::ReleaseReference(v11);
    if ( (int)v13 >= 0 )
    {
      v14 = *(_QWORD *)((char *)v11 + 4812);
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v58);
      Current = DXGPROCESS::GetCurrent();
      if ( !Current )
      {
        v12 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 1545;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid process context. Returning 0x%I64x",
          -1073741811LL,
          0LL,
          0LL,
          0LL,
          0LL);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v58);
        goto LABEL_32;
      }
      KeEnterCriticalRegion();
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v57, (struct DXGPROCESS *)((char *)Current + 104), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v57);
      if ( *((_DWORD *)Current + 122) && (*((_DWORD *)Current + 102) & 4) != 0 )
      {
        if ( *((_BYTE *)Current + 584) )
        {
          v16 = DXGGLOBAL::GetGlobal();
          SessionData = DXGGLOBAL::GetSessionData(v16);
          if ( SessionData )
          {
            v28 = *((unsigned int *)this + 5);
            if ( (_DWORD)v28 && *((_BYTE *)this + 40) )
            {
              v29 = *((_DWORD *)a2 + 41);
              for ( i = 0; i < v29; v59[v32] = v33 )
              {
                v31 = 32LL * i;
                v32 = i++;
                v33 = *(void **)((char *)a2 + v31 + 168);
                *(_QWORD *)((char *)a2 + v31 + 168) = 0LL;
                *(_QWORD *)((char *)a2 + v31 + 176) = v14;
                v29 = *((_DWORD *)a2 + 41);
              }
              v34 = (void *)*((_QWORD *)a2 + 147);
              *((_QWORD *)a2 + 147) = 0LL;
              v59[v29] = v34;
              v35 = DXGSESSIONDATA::VailSendCreateBundleObjectByPointer(SessionData, v29 + 1, v59, &v53);
              LODWORD(v13) = v35;
              if ( v35 >= 0 )
              {
                v39 = (_QWORD *)WdLogNewEntry5_WdTrace(v37, v36);
                v39[3] = *((unsigned int *)this + 5);
                v39[4] = this;
                v39[5] = a3;
                v39[6] = *((_QWORD *)a2 + 1);
                v40 = *((_DWORD *)this + 5);
                WdLogGlobalForLineNumber = 1584;
                v41 = DXGSESSIONDATA::VailSendBindCompositionSurface(SessionData, v40, a3, a2, v53, a4);
                LODWORD(v13) = v41;
                if ( v41 < 0 )
                {
                  WdLogSingleEntry5(3LL, *((unsigned int *)this + 5), (__int64)this, a3, *((_QWORD *)a2 + 1), v41);
                  WdLogGlobalForLineNumber = 1594;
                }
              }
              else
              {
                WdLogSingleEntry2(3LL, v35, (__int64)this);
                WdLogGlobalForLineNumber = 1575;
              }
              if ( v53 )
              {
                v42 = DXGSESSIONDATA::VailSendDestroyBundleObject(SessionData, v53, v38);
                if ( v42 < 0 )
                {
                  v43 = v42;
                  WdLogSingleEntry2(2LL, v42, (__int64)this);
                  WdLogGlobalForLineNumber = 1609;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed SendDestroyBundleObject Returning 0x%I64x",
                    v43,
                    (__int64)this,
                    0LL,
                    0LL,
                    0LL);
                }
              }
              if ( (int)v13 >= 0 )
              {
                *((_BYTE *)this + 41) = 1;
                v44 = *a4;
                ++*((_DWORD *)this + 14);
                *((_QWORD *)this + 6) = v44;
              }
            }
            else
            {
              LODWORD(v13) = -1073741823;
              WdLogSingleEntry4(2LL, -1073741823LL, v28, *((unsigned __int8 *)this + 40), (__int64)this);
              v50 = *((unsigned __int8 *)this + 40);
              v49 = *((unsigned int *)this + 5);
              WdLogGlobalForLineNumber = 1626;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"PairedBind is called without promote Returning  0x%I64x",
                -1073741823LL,
                v49,
                v50,
                (__int64)this,
                0LL);
            }
          }
          else
          {
            LODWORD(v13) = -1073741811;
            CurrentProcessSessionId = PsGetCurrentProcessSessionId(v18, v17, v19, v20, v45, v47);
            WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
            WdLogGlobalForLineNumber = 1545;
            v27 = PsGetCurrentProcessSessionId(v24, v23, v25, v26, v46, v48);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v27,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else
        {
          LODWORD(v13) = -2147483611;
          WdLogSingleEntry1(3LL, -2147483611LL);
          WdLogGlobalForLineNumber = 1545;
        }
      }
      KeLeaveCriticalRegion();
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v57);
      if ( (int)v13 < 0 )
      {
        WdLogSingleEntry2(3LL, (int)v13, (__int64)this);
        WdLogGlobalForLineNumber = 1636;
      }
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)v11, v13);
      WdLogGlobalForLineNumber = 1535;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v58);
    v12 = v13;
    goto LABEL_32;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 1521;
  v12 = -1073741811;
LABEL_32:
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v52);
  return v12;
}
