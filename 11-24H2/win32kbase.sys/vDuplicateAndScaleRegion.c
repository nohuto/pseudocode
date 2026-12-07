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

void __fastcall vDuplicateAndScaleRegion(__int64 a1, __int64 *a2, struct REGION_CORE *a3)
{
  __int64 v3; // rbx
  __int64 v6; // [rsp+50h] [rbp+20h] BYREF
  __int64 v7; // [rsp+58h] [rbp+28h] BYREF
  __int64 v8; // [rsp+68h] [rbp+38h] BYREF

  v3 = *a2;
  v6 = *a2;
  v8 = a1;
  if ( a1 )
  {
    if ( v3 )
    {
      goto LABEL_14;
    }
    v7 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v7, 0x70u);
    if ( v7 )
    {
      v3 = v7;
      v6 = v7;
      *a2 = v7;
    }
    if ( v3 )
    {
LABEL_14:
      if ( RGNOBJ::bCopy((RGNOBJ *)&v6, (struct RGNOBJ *)&v8) )
      {
        RGNOBJ::vScale(&v6, a3);
        *a2 = v6;
        return;
      }
LABEL_7:
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v6);
      *a2 = 0LL;
    }
  }
  else if ( v3 )
  {
    goto LABEL_7;
  }
}
