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

void __fastcall DxLddmPrimaryLockCleanUp(HDEV a1)
{
  __int64 v2; // r8
  int v3; // eax
  __int64 v4; // rcx
  HDEV i; // rcx
  __int64 v6; // rax
  HDEV v7; // rbx
  int v8; // ecx
  __int64 v9; // rcx
  HDEV v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v11);
  v10 = a1;
  if ( a1 )
  {
    v3 = *((_DWORD *)a1 + 10);
    if ( (v3 & 1) != 0 )
    {
      if ( (v3 & 0x20000) != 0 )
      {
        for ( i = 0LL; ; i = v7 )
        {
          v6 = hdevEnumerate<1>(i);
          v7 = (HDEV)v6;
          if ( !v6 )
          {
            break;
          }
          v8 = *(_DWORD *)(v6 + 40) & 0x20001;
          v10 = (HDEV)v6;
          if ( v8 == 1 )
          {
            v9 = *(_QWORD *)(v6 + 2568);
            if ( ((v9 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0
              && (*(_DWORD *)(v9 + 160) & 0x800000) != 0
              && *(HDEV *)(v6 + 24) == a1 )
            {
              DxLddmPrimaryLockCleanUpSinglePDev((struct PDEVOBJ *)&v10);
            }
          }
        }
      }
      else
      {
        v4 = *((_QWORD *)a1 + 321);
        if ( ((v4 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v4 + 160) & 0x800000) != 0 )
        {
          DxLddmPrimaryLockCleanUpSinglePDev((struct PDEVOBJ *)&v10);
        }
      }
    }
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v11,
    v2);
}
