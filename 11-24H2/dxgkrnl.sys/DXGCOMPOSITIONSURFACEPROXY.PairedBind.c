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
  DXGSESSIONDATA *SessionData; // r15
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v19; // eax
  __int64 v20; // rax
  unsigned int v21; // edx
  unsigned int i; // r8d
  __int64 v23; // rdx
  __int64 v24; // rcx
  void *v25; // rax
  void *v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  _QWORD *v31; // rax
  unsigned int v32; // edx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rbx
  unsigned __int64 v36; // rax
  __int64 v37; // [rsp+28h] [rbp-D8h]
  __int64 v38; // [rsp+30h] [rbp-D0h]
  _BYTE v40[4]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v41; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v42; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v43; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v45[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v46[144]; // [rsp+90h] [rbp-70h] BYREF
  void *v47[32]; // [rsp+120h] [rbp+20h] BYREF

  memset(v47, 0, sizeof(v47));
  v41 = 0;
  v40[1] = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)v40);
  v43 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v8 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)a2 + 176), &v43);
  v9 = v8;
  if ( !v8 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1500;
    DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v40);
    return -1073741811LL;
  }
  v42 = 0LL;
  v44 = 0LL;
  DxgkpGetPairingAdapters(v8, 0, &v42, &v44, 0LL, 0LL, 0);
  DXGADAPTER::ReleaseReference(v9);
  v11 = v42;
  if ( v42 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v46, v42, 0LL);
    v13 = (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v46, 0LL);
    DXGADAPTER::ReleaseReference(v11);
    if ( (int)v13 >= 0 )
    {
      v14 = *(_QWORD *)((char *)v11 + 4812);
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v46);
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
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
        goto LABEL_32;
      }
      KeEnterCriticalRegion();
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v45, (struct DXGPROCESS *)((char *)Current + 104), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v45);
      if ( *((_DWORD *)Current + 122) && (*((_DWORD *)Current + 102) & 4) != 0 )
      {
        if ( *((_BYTE *)Current + 584) )
        {
          v16 = DXGGLOBAL::GetGlobal();
          SessionData = DXGGLOBAL::GetSessionData(v16);
          if ( SessionData )
          {
            v20 = *((unsigned int *)this + 5);
            if ( (_DWORD)v20 && *((_BYTE *)this + 40) )
            {
              v21 = *((_DWORD *)a2 + 41);
              for ( i = 0; i < v21; v47[v24] = v25 )
              {
                v23 = 32LL * i;
                v24 = i++;
                v25 = *(void **)((char *)a2 + v23 + 168);
                *(_QWORD *)((char *)a2 + v23 + 168) = 0LL;
                *(_QWORD *)((char *)a2 + v23 + 176) = v14;
                v21 = *((_DWORD *)a2 + 41);
              }
              v26 = (void *)*((_QWORD *)a2 + 147);
              *((_QWORD *)a2 + 147) = 0LL;
              v47[v21] = v26;
              v27 = DXGSESSIONDATA::VailSendCreateBundleObjectByPointer(SessionData, v21 + 1, v47, &v41);
              LODWORD(v13) = v27;
              if ( v27 >= 0 )
              {
                v31 = (_QWORD *)WdLogNewEntry5_WdTrace(v29, v28);
                v31[3] = *((unsigned int *)this + 5);
                v31[4] = this;
                v31[5] = a3;
                v31[6] = *((_QWORD *)a2 + 1);
                v32 = *((_DWORD *)this + 5);
                WdLogGlobalForLineNumber = 1584;
                v33 = DXGSESSIONDATA::VailSendBindCompositionSurface(SessionData, v32, a3, a2, v41, a4);
                LODWORD(v13) = v33;
                if ( v33 < 0 )
                {
                  WdLogSingleEntry5(3LL, *((unsigned int *)this + 5), (__int64)this, a3, *((_QWORD *)a2 + 1), v33);
                  WdLogGlobalForLineNumber = 1594;
                }
              }
              else
              {
                WdLogSingleEntry2(3LL, v27, (__int64)this);
                WdLogGlobalForLineNumber = 1575;
              }
              if ( v41 )
              {
                v34 = DXGSESSIONDATA::VailSendDestroyBundleObject(SessionData, v41, v30);
                if ( v34 < 0 )
                {
                  v35 = v34;
                  WdLogSingleEntry2(2LL, v34, (__int64)this);
                  WdLogGlobalForLineNumber = 1609;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed SendDestroyBundleObject Returning 0x%I64x",
                    v35,
                    (__int64)this,
                    0LL,
                    0LL,
                    0LL);
                }
              }
              if ( (int)v13 >= 0 )
              {
                *((_BYTE *)this + 41) = 1;
                v36 = *a4;
                ++*((_DWORD *)this + 14);
                *((_QWORD *)this + 6) = v36;
              }
            }
            else
            {
              LODWORD(v13) = -1073741823;
              WdLogSingleEntry4(2LL, -1073741823LL, v20, *((unsigned __int8 *)this + 40), (__int64)this);
              v38 = *((unsigned __int8 *)this + 40);
              v37 = *((unsigned int *)this + 5);
              WdLogGlobalForLineNumber = 1626;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"PairedBind is called without promote Returning  0x%I64x",
                -1073741823LL,
                v37,
                v38,
                (__int64)this,
                0LL);
            }
          }
          else
          {
            LODWORD(v13) = -1073741811;
            CurrentProcessSessionId = PsGetCurrentProcessSessionId();
            WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
            WdLogGlobalForLineNumber = 1545;
            v19 = PsGetCurrentProcessSessionId();
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v19,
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
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v45);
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
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
    v12 = v13;
    goto LABEL_32;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 1521;
  v12 = -1073741811;
LABEL_32:
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v40);
  return v12;
}
