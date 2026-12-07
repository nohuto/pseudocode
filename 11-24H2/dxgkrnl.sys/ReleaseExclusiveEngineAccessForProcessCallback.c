/*
 * XREFs of ?ReleaseExclusiveEngineAccessForProcessCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 */

__int64 __fastcall ReleaseExclusiveEngineAccessForProcessCallback(struct DXGADAPTER *a1, void *a2)
{
  __int64 v4; // rax
  unsigned int v5; // ecx
  void **v6; // rax
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v8, a1, 1);
  v4 = *((_QWORD *)a1 + 397);
  if ( v4 )
  {
    v5 = 0;
    v6 = (void **)(v4 + 1888);
    do
    {
      if ( *v6 == a2 )
      {
        *v6 = 0LL;
      }
      ++v5;
      ++v6;
    }
    while ( v5 < 0xA );
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v8);
  return 0LL;
}
