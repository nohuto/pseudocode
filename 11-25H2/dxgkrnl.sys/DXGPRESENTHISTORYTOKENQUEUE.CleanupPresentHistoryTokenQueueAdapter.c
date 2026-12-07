/*
 * XREFs of ?CleanupPresentHistoryTokenQueueAdapter@DXGPRESENTHISTORYTOKENQUEUE@@CAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??_GDXGPRESENTHISTORYTOKENQUEUE@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXGPRESENTHISTORYTOKENQUEUE::CleanupPresentHistoryTokenQueueAdapter(struct DXGADAPTER *a1, void *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v9; // rdi
  DXGPRESENTHISTORYTOKENQUEUE *v10; // rcx
  _QWORD v12[4]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v13[64]; // [rsp+40h] [rbp-58h] BYREF

  COREACCESS::COREACCESS((COREACCESS *)v13, a1);
  COREACCESS::AcquireShared((COREACCESS *)v13, 0LL);
  v3 = *((_QWORD *)a1 + 397);
  if ( v3 )
  {
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12, (struct _KTHREAD **)(v3 + 976), 0);
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v12);
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v5, v4, v6, v7, v12[0], v12[1]);
    if ( CurrentProcessSessionId < *(_DWORD *)(v3 + 1008) )
    {
      v9 = CurrentProcessSessionId;
      v10 = *(DXGPRESENTHISTORYTOKENQUEUE **)(*(_QWORD *)(v3 + 1016) + 8LL * CurrentProcessSessionId);
      if ( v10 )
      {
        DXGPRESENTHISTORYTOKENQUEUE::`scalar deleting destructor'(v10);
        *(_QWORD *)(*(_QWORD *)(v3 + 1016) + 8 * v9) = 0LL;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  }
  COREACCESS::~COREACCESS((COREACCESS *)v13);
  return 0LL;
}
