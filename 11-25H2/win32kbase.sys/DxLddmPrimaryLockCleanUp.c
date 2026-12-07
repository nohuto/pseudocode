/*
 * XREFs of ?DxLddmPrimaryLockCleanUp@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     GreSuspendDirectDraw
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 */

void __fastcall DxLddmPrimaryLockCleanUp(HDEV a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rcx
  HDEV i; // rcx
  __int64 v11; // rax
  HDEV v12; // rbx
  int v13; // ecx
  __int64 v14; // rcx
  HDEV v15; // [rsp+30h] [rbp+8h] BYREF
  __int64 v16; // [rsp+38h] [rbp+10h] BYREF

  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v16, a2, a3, a4);
  v15 = a1;
  if ( a1 )
  {
    v8 = *((_DWORD *)a1 + 10);
    if ( (v8 & 1) != 0 )
    {
      if ( (v8 & 0x20000) != 0 )
      {
        for ( i = 0LL; ; i = v12 )
        {
          v11 = hdevEnumerate<1>(i, v5, v6, v7);
          v12 = (HDEV)v11;
          if ( !v11 )
          {
            break;
          }
          v13 = *(_DWORD *)(v11 + 40) & 0x20001;
          v15 = (HDEV)v11;
          if ( v13 == 1 )
          {
            v14 = *(_QWORD *)(v11 + 2568);
            if ( ((v14 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0
              && (*(_DWORD *)(v14 + 160) & 0x800000) != 0
              && *(HDEV *)(v11 + 24) == a1 )
            {
              DxLddmPrimaryLockCleanUpSinglePDev((struct PDEVOBJ *)&v15);
            }
          }
        }
      }
      else
      {
        v9 = *((_QWORD *)a1 + 321);
        if ( ((v9 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v9 + 160) & 0x800000) != 0 )
        {
          DxLddmPrimaryLockCleanUpSinglePDev((struct PDEVOBJ *)&v15);
        }
      }
    }
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v16,
    v6);
}
