/*
 * XREFs of ?ProcessChannelMessage@DXG_HOST_REMOTEOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CEnsureCurrentDxgProcess@@QEAA@PEAVDXGPROCESS@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1CEnsureCurrentDxgProcess@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?AddReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?CreateBundleObjectCallback@DXG_HOST_REMOTEOBJECTCHANNEL@@IEAAJKPEAIPEAPEAX0@Z
 *     ?DestroyBundleObjectCallback@DXG_HOST_REMOTEOBJECTCHANNEL@@IEAAJI@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXG_HOST_REMOTEOBJECTCHANNEL::ProcessChannelMessage(
        DXG_HOST_REMOTEOBJECTCHANNEL *this,
        unsigned int *a2,
        unsigned int a3)
{
  unsigned int v5; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  _KPROCESS *v10; // rdx
  int *v11; // rdx
  __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned __int64 v16; // r14
  __int64 v17; // rax
  struct _KTHREAD *v18; // r8
  int v19; // edx
  __int64 v20; // r14
  _DWORD *v21; // r14
  _KPROCESS *v22; // rdx
  unsigned int i; // r13d
  unsigned int v24; // r8d
  __int64 v25; // rax
  struct _KTHREAD *v26; // r9
  int v27; // edx
  DXGSHAREDVMOBJECT *v28; // rcx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rcx
  unsigned int j; // ebx
  DXGSHAREDVMOBJECT *v33; // rcx
  DXGSHAREDVMOBJECT *v34; // [rsp+50h] [rbp-B0h]
  struct _KTHREAD **v35[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v36[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v37[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v38[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h]
  _KAPC_STATE ApcState; // [rsp+C0h] [rbp-40h] BYREF
  char v41; // [rsp+F0h] [rbp-10h]
  _KAPC_STATE v42; // [rsp+F8h] [rbp-8h] BYREF
  char v43; // [rsp+128h] [rbp+28h]
  DXGSHAREDVMOBJECT *v44[16]; // [rsp+130h] [rbp+30h] BYREF
  void *v45[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v46; // [rsp+230h] [rbp+130h] BYREF
  int BundleObjectCallback; // [rsp+234h] [rbp+134h]
  unsigned int v48[2]; // [rsp+238h] [rbp+138h] BYREF
  _DWORD v49[2]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v50; // [rsp+248h] [rbp+148h]

  if ( a3 < 0xC )
  {
    v5 = -1073741811;
    WdLogSingleEntry2(3LL, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 35;
    return v5;
  }
  v7 = (int)a2[2];
  v8 = a2[2] - 1;
  if ( !(_DWORD)v8 )
  {
    if ( a3 != 88 )
    {
      v5 = -1073741811;
      WdLogSingleEntry3(3LL, v7, a3, -1073741811LL);
      WdLogGlobalForLineNumber = 50;
      return v5;
    }
    v12 = *((_QWORD *)this + 3);
    if ( PsGetCurrentProcess(v7, v8) != v12 && (unsigned __int8)PsGetProcessExitProcessCalled(v12) )
    {
      v5 = -1073741558;
      WdLogSingleEntry3(3LL, (int)a2[2], *((_QWORD *)this + 3), -1073741558LL);
      WdLogGlobalForLineNumber = 60;
      return v5;
    }
    v13 = a2[1];
    v46 = 1869901170;
    *(_QWORD *)v48 = 2LL;
    BundleObjectCallback = v13;
    memset(v45, 0, sizeof(v45));
    v14 = a2[4];
    if ( v14 > 0x10 )
    {
      v5 = -1073741811;
      WdLogSingleEntry2(3LL, v14, -1073741811LL);
      WdLogGlobalForLineNumber = 74;
      return v5;
    }
    v15 = a2[5];
    if ( v15 >= 2 )
    {
      v5 = -1073741811;
      WdLogSingleEntry2(3LL, v15, -1073741811LL);
      WdLogGlobalForLineNumber = 81;
      return v5;
    }
    v35[0] = (struct _KTHREAD **)PsGetProcessDxgProcess(*((_QWORD *)this + 3));
    memset(v44, 0, sizeof(v44));
    DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v36);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v36);
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v37, v35[0]);
    v16 = a2[3];
    v17 = (a2[3] >> 6) & 0xFFFFFF;
    if ( (unsigned int)v17 < *((_DWORD *)v35[0] + 74) )
    {
      v18 = v35[0][35];
      v19 = *((_DWORD *)v18 + 4 * v17 + 2);
      if ( (((unsigned int)v16 >> 25) & 0x60) == (*((_BYTE *)v18 + 16 * v17 + 8) & 0x60)
        && (v19 & 0x2000) == 0
        && (v19 & 0x1F) != 0 )
      {
        v20 = 2 * ((v16 >> 6) & 0xFFFFFF);
        if ( (*((_BYTE *)v18 + 8 * v20 + 8) & 0x1F) == 0xC )
        {
          v21 = (_DWORD *)*((_QWORD *)v18 + v20);
          if ( v21 )
          {
            DXGPROCESS::AcquireReference((DXGPROCESS *)v21);
            if ( (a2[5] & 1) != 0 )
            {
              for ( i = 0; i < a2[4]; ++i )
              {
                v24 = a2[i + 6];
                v25 = (v24 >> 6) & 0xFFFFFF;
                if ( (unsigned int)v25 >= *((_DWORD *)v35[0] + 74) )
                {
                  goto LABEL_47;
                }
                v26 = v35[0][35];
                v27 = *((_DWORD *)v26 + 4 * v25 + 2);
                if ( ((v24 >> 25) & 0x60) != (*((_BYTE *)v26 + 16 * v25 + 8) & 0x60)
                  || (v27 & 0x2000) != 0
                  || (v27 & 0x1F) == 0 )
                {
                  goto LABEL_47;
                }
                if ( (*((_BYTE *)v26 + 16 * (((unsigned __int64)v24 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 0xD )
                {
                  WdLogSingleEntry0(2LL);
                  WdLogGlobalForLineNumber = 318;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Handle type mismatch",
                    318LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
LABEL_47:
                  v29 = i;
LABEL_48:
                  WdLogSingleEntry2(3LL, a2[v29 + 6], -1073741811LL);
                  WdLogGlobalForLineNumber = 139;
                  BundleObjectCallback = -1073741811;
                  DXGPROCESS::ReleaseReference((DXGPROCESS *)v21);
                  v21 = 0LL;
                  goto LABEL_30;
                }
                v28 = (DXGSHAREDVMOBJECT *)*((_QWORD *)v26 + 2 * (((unsigned __int64)v24 >> 6) & 0xFFFFFF));
                v34 = v28;
                v29 = i;
                if ( !v28 )
                {
                  goto LABEL_48;
                }
                DXGSHAREDVMOBJECT::AddReference(v28);
                v45[i] = (void *)*((_QWORD *)v34 + 1);
                v30 = *(_DWORD *)v34;
                v44[i] = v34;
                v31 = i;
                a2[v31 + 6] = v30;
              }
            }
            goto LABEL_30;
          }
LABEL_29:
          WdLogSingleEntry2(3LL, a2[3], -1073741811LL);
          WdLogGlobalForLineNumber = 110;
          BundleObjectCallback = -1073741811;
LABEL_30:
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v36);
          if ( v21 )
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v35, (struct DXGFASTMUTEX *const)(v21 + 26), 0);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v35);
            if ( (v21[102] & 0x100) != 0 && v21[10] == 1 )
            {
              v22 = (_KPROCESS *)*((_QWORD *)this + 3);
              v43 = 0;
              CPROCESSATTACHHELPER::Attach(&v42, v22);
              CEnsureCurrentDxgProcess::CEnsureCurrentDxgProcess(
                (CEnsureCurrentDxgProcess *)v38,
                (struct DXGPROCESS *)v21,
                0);
              if ( v39 )
              {
                BundleObjectCallback = DXG_HOST_REMOTEOBJECTCHANNEL::CreateBundleObjectCallback(
                                         this,
                                         a2[4],
                                         a2 + 6,
                                         v45,
                                         &v48[1]);
              }
              else
              {
                WdLogSingleEntry2(3LL, a2[3], -1073741811LL);
                WdLogGlobalForLineNumber = 172;
                BundleObjectCallback = -1073741811;
              }
              CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v38);
              CPROCESSATTACHHELPER::Detach(&v42);
            }
            else
            {
              WdLogSingleEntry2(3LL, a2[3], -1073741811LL);
              WdLogGlobalForLineNumber = 180;
              BundleObjectCallback = -1073741811;
            }
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v35);
          }
          for ( j = 0; j < a2[4]; ++j )
          {
            v33 = v44[j];
            if ( v33 )
            {
              DXGSHAREDVMOBJECT::ReleaseReference(v33);
              v44[j] = 0LL;
            }
          }
          if ( v21 )
          {
            DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v49);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v49);
            DXGPROCESS::ReleaseReference((DXGPROCESS *)v21);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v49);
          }
          v11 = &v46;
          goto LABEL_60;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v21 = 0LL;
    goto LABEL_29;
  }
  if ( (_DWORD)v8 != 2 )
  {
    v5 = -1073741811;
    WdLogSingleEntry2(3LL, v7, -1073741811LL);
    WdLogGlobalForLineNumber = 244;
    return v5;
  }
  if ( a3 != 16 )
  {
    v5 = -1073741811;
    WdLogSingleEntry3(3LL, v7, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 212;
    return v5;
  }
  v9 = *((_QWORD *)this + 3);
  if ( PsGetCurrentProcess(v7, v8) != v9 && (unsigned __int8)PsGetProcessExitProcessCalled(v9) )
  {
    v5 = -1073741558;
    WdLogSingleEntry3(3LL, (int)a2[2], *((_QWORD *)this + 3), -1073741558LL);
    WdLogGlobalForLineNumber = 222;
    return v5;
  }
  v10 = (_KPROCESS *)*((_QWORD *)this + 3);
  v50 = 4LL;
  v49[0] = 1869901170;
  v41 = 0;
  CPROCESSATTACHHELPER::Attach(&ApcState, v10);
  v49[1] = DXG_HOST_REMOTEOBJECTCHANNEL::DestroyBundleObjectCallback(this, a2[3]);
  CPROCESSATTACHHELPER::Detach(&ApcState);
  v11 = v49;
LABEL_60:
  (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 1) + 24LL))(*((_QWORD *)this + 1), v11, 16LL);
  return 0LL;
}
