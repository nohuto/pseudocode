/*
 * XREFs of DxgkTestGetSysMmAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

struct _KTHREAD **__fastcall DxgkTestGetSysMmAdapter(unsigned int a1)
{
  struct _KTHREAD **result; // rax
  struct _KTHREAD **v3; // rbx
  struct _KTHREAD **v4; // rsi
  __int64 v5; // rdi
  struct _KTHREAD *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rdi
  int v9; // ecx
  __int64 v10; // rdi
  struct _KTHREAD *v11; // rdx
  __int64 v12; // rdi
  int v13; // ecx
  _BYTE v14[32]; // [rsp+50h] [rbp-28h] BYREF

  result = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v3 = 0LL;
  v4 = result;
  if ( !result )
  {
    return result;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v14, result);
  v5 = (a1 >> 6) & 0xFFFFFF;
  if ( ((_DWORD)v4[51] & 0x100) != 0 )
  {
    v6 = v4[74];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v6 + 31);
    if ( (unsigned int)v5 < *((_DWORD *)v6 + 74) )
    {
      v7 = *((_QWORD *)v6 + 35);
      v8 = 2 * v5;
      if ( ((a1 >> 25) & 0x60) == (*(_BYTE *)(v7 + 8 * v8 + 8) & 0x60) && (*(_DWORD *)(v7 + 8 * v8 + 8) & 0x2000) == 0 )
      {
        v9 = *(_DWORD *)(v7 + 8 * v8 + 8) & 0x1F;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            v10 = *(_QWORD *)(v7 + 8 * v8);
            goto LABEL_10;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v10 = 0LL;
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)v6 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v6 + 31, 0);
    KeLeaveCriticalRegion();
    goto LABEL_19;
  }
  if ( (unsigned int)v5 < *((_DWORD *)v4 + 74) )
  {
    v11 = v4[35];
    v12 = 2 * v5;
    if ( ((a1 >> 25) & 0x60) == (*((_BYTE *)v11 + 8 * v12 + 8) & 0x60) && (*((_DWORD *)v11 + 2 * v12 + 2) & 0x2000) == 0 )
    {
      v13 = *((_DWORD *)v11 + 2 * v12 + 2) & 0x1F;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v10 = *((_QWORD *)v11 + v12);
          goto LABEL_19;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v10 = 0LL;
LABEL_19:
  if ( v10 )
  {
    v3 = *(struct _KTHREAD ***)(v10 + 224);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
  return v3;
}
