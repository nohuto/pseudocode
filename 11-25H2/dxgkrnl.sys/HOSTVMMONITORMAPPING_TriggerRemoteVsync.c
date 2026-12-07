/*
 * XREFs of HOSTVMMONITORMAPPING_TriggerRemoteVsync
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0064cf26da968ceea20d1ab240e27164_::operator()
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall HOSTVMMONITORMAPPING_TriggerRemoteVsync(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD v14[5]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v15; // [rsp+88h] [rbp-1h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+7h] BYREF
  char v17; // [rsp+A8h] [rbp+1Fh]
  __int64 v18; // [rsp+F0h] [rbp+67h] BYREF
  int v19; // [rsp+F8h] [rbp+6Fh] BYREF
  int v20; // [rsp+100h] [rbp+77h] BYREF
  __int64 v21; // [rsp+108h] [rbp+7Fh] BYREF

  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2730;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(2730LL, v12, v13, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
      }
    }
  }
  v18 = a1;
  v8 = *(_QWORD *)&DXGGLOBAL::m_pGlobal + 305328LL;
  v21 = a4;
  v20 = a3;
  v19 = a2;
  v9 = *(_QWORD *)&DXGGLOBAL::m_pGlobal + 305344LL;
  v17 = 0;
  v15 = *(_QWORD *)&DXGGLOBAL::m_pGlobal + 305344LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 305344LL), &LockHandle);
  *(_QWORD *)(v9 + 8) = KeGetCurrentThread();
  v17 = 1;
  if ( *(_BYTE *)(v8 + 32) )
  {
    goto LABEL_7;
  }
  v10 = *(_QWORD **)v8;
  v14[0] = &v18;
  v14[1] = &v19;
  v14[2] = &v20;
  v14[3] = &v21;
  do
  {
    if ( v10 == (_QWORD *)v8 )
    {
      break;
    }
    v11 = (__int64)v10;
    v10 = (_QWORD *)*v10;
  }
  while ( lambda_0064cf26da968ceea20d1ab240e27164_::operator()((__int64)v14, v11) );
  if ( v17 )
  {
LABEL_7:
    v17 = 0;
    *(_QWORD *)(v15 + 8) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
