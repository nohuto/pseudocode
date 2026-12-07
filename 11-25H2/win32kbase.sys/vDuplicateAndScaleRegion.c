/*
 * XREFs of ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 * Callers:
 *     ?vUpdateScaledRegions@DC@@QEAAXAEBVRustAutoHotpatchLockSH@@@Z
 *     ?vUpdateScaledRegions@DC@@QEAAXXZ
 * Callees:
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vScale@RGNOBJ@@QEAAXVPOINTFL@@@Z
 */

void __fastcall vDuplicateAndScaleRegion(__int64 a1, __int64 *a2, struct REGION_CORE *a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  v4 = *a2;
  v7 = *a2;
  v9 = a1;
  if ( a1 )
  {
    if ( v4 )
    {
      goto LABEL_14;
    }
    v8 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v8, 112LL, (__int64)a3, a4);
    if ( v8 )
    {
      v4 = v8;
      v7 = v8;
      *a2 = v8;
    }
    if ( v4 )
    {
LABEL_14:
      if ( RGNOBJ::bCopy((RGNOBJ *)&v7, (struct RGNOBJ *)&v9) )
      {
        RGNOBJ::vScale(&v7, a3);
        *a2 = v7;
        return;
      }
LABEL_7:
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v7);
      *a2 = 0LL;
    }
  }
  else if ( v4 )
  {
    goto LABEL_7;
  }
}
