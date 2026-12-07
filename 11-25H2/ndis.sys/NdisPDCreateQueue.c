/*
 * XREFs of ?NdisPDCreateQueue@@YAJPEAUPD_CLIENT_HANDLE__@@KEPEAU_KEVENT@@1PEAPEAUPD_QUEUE_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     WPP_RECORDER_SF_qddqq
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall NdisPDCreateQueue(
        struct PD_CLIENT_HANDLE__ *a1,
        __int64 a2,
        __int64 a3,
        struct _KEVENT *a4,
        struct _KEVENT *a5,
        struct PD_QUEUE_HANDLE__ **a6)
{
  char v7; // r12
  unsigned int v8; // esi
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  _DWORD *Pool2; // rax
  _DWORD *v14; // rdi
  struct KPushLockBase *v15; // rdx
  struct PD_CLIENT_HANDLE__ **v16; // rcx
  int MessageGuid; // [rsp+20h] [rbp-78h]
  KLockHolder v19; // [rsp+50h] [rbp-48h] BYREF

  v7 = a3;
  v8 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qddqq(WPP_GLOBAL_Control->AutoLogContext, a2, a3, (__int64)a4, MessageGuid, (char)a1);
  }
  v10 = 0;
  *a6 = 0LL;
  if ( v8 > 0x7FFFFFFF || (v11 = v8 + 1, ((unsigned int)v11 & v8) != 0) )
  {
    v10 = -1073741811;
  }
  else
  {
    v12 = 8 * v11;
    if ( v12 > 0xFFFFFFFF || (int)v12 + 192 < (unsigned int)v12 )
    {
      v10 = -1073741675;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v12 + 192), 'qADN');
      v14 = Pool2;
      if ( Pool2 )
      {
        v15 = (struct KPushLockBase *)qword_140133168;
        Pool2[13] = v8;
        *((_BYTE *)Pool2 + 24) = v7;
        *((_QWORD *)Pool2 + 4) = a5;
        *((_QWORD *)Pool2 + 5) = a4;
        *((_QWORD *)Pool2 + 2) = a1;
        KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v19, v15);
        v16 = (struct PD_CLIENT_HANDLE__ **)*((_QWORD *)a1 + 9);
        if ( *v16 != (struct PD_CLIENT_HANDLE__ *)((char *)a1 + 64) )
        {
          __fastfail(3u);
        }
        *((_QWORD *)v14 + 1) = v16;
        *(_QWORD *)v14 = (char *)a1 + 64;
        *v16 = (struct PD_CLIENT_HANDLE__ *)v14;
        *((_QWORD *)a1 + 9) = v14;
        KLockHolder::~KLockHolder(&v19);
        *a6 = (struct PD_QUEUE_HANDLE__ *)v14;
      }
      else
      {
        v10 = -1073741670;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x5Fu,
      (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      a1,
      *a6,
      v10);
  }
  return v10;
}
