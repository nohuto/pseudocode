/*
 * XREFs of ?QueryService@WorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801221C0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180021DA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider::QueryService(
        SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  const GUID *v6; // rcx
  _QWORD *v7; // r9
  __int64 v8; // r10
  const GUID *v9; // r8
  _QWORD *v10; // r9
  __int64 v11; // r11

  v4 = 0;
  *a4 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ICreatedProcess.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ICreatedProcess.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ICreatedProcess.Data4;
  if ( v5 )
    return (unsigned int)-2147467263;
  if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v7 = v8;
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v6, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
  {
    v11 = v8;
LABEL_8:
    *v10 = v11;
LABEL_11:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    return v4;
  }
  if ( InlineIsEqualGUID(v9, &GUID_c2b937aa_3110_4398_8a56_f34c6342d244) )
    goto LABEL_8;
  return (unsigned int)-2147467262;
}
