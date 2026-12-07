/*
 * XREFs of ObInitializeProcessor
 * Callers:
 *     KiStartDynamicProcessor
 *     ObInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeSystemLookasideList
 *     MmIsThisAnNtAsSystem
 */

__int64 __fastcall ObInitializeProcessor(_QWORD *a1)
{
  BOOLEAN IsThisAnNtAsSystem; // bp
  PVOID Pool2; // rax
  void *v4; // rbx
  PVOID v5; // rax
  void *v6; // rbx
  __int64 result; // rax

  IsThisAnNtAsSystem = MmIsThisAnNtAsSystem();
  a1[265] = &ObpCreateInfoLookasideList;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ICbO');
  v4 = Pool2;
  if ( Pool2 )
  {
    ExInitializeSystemLookasideList(
      (__int64)Pool2,
      512,
      64,
      1229152847,
      IsThisAnNtAsSystem != 0 ? 64 : 32,
      (__int64)&ExSystemLookasideListHead);
  }
  else
  {
    v4 = &ObpCreateInfoLookasideList;
  }
  a1[264] = v4;
  a1[267] = &ObpNameBufferLookasideList;
  v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'MNbO');
  v6 = v5;
  if ( v5 )
  {
    ExInitializeSystemLookasideList(
      (__int64)v5,
      1,
      248,
      1296982607,
      IsThisAnNtAsSystem != 0 ? 32 : 16,
      (__int64)&ExSystemLookasideListHead);
  }
  else
  {
    v6 = &ObpNameBufferLookasideList;
  }
  result = 0LL;
  a1[266] = v6;
  return result;
}
