/*
 * XREFs of ?EnsureTokenQueueForPresent@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CTokenQueue@@SAJPEAPEAV1@@Z
 */

__int64 __fastcall CTokenManager::EnsureTokenQueueForPresent(CTokenManager *this, struct CompositionSurfaceObject *a2)
{
  int v4; // edi
  _QWORD *inserted; // rbx
  _QWORD Buffer[5]; // [rsp+20h] [rbp-28h] BYREF
  BOOLEAN NewElement; // [rsp+50h] [rbp+8h] BYREF
  struct CTokenQueue *v9; // [rsp+58h] [rbp+10h] BYREF

  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
  *((_QWORD *)this + 13) = KeGetCurrentThread();
  Buffer[0] = a2;
  v4 = 0;
  Buffer[1] = 0LL;
  NewElement = 0;
  inserted = RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 200), Buffer, 0x10u, &NewElement);
  if ( inserted )
  {
    if ( NewElement )
    {
      v9 = 0LL;
      v4 = CTokenQueue::Create(&v9);
      if ( v4 < 0 )
      {
        RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 200), inserted);
      }
      else
      {
        inserted[1] = v9;
      }
    }
  }
  else
  {
    v4 = -1073741801;
  }
  *((_QWORD *)this + 13) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
  return (unsigned int)v4;
}
