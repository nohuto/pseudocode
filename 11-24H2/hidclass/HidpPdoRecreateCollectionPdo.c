/*
 * XREFs of HidpPdoRecreateCollectionPdo @ 0x18003BAA0
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x180022900 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     CreateOneCollectionPdo @ 0x18001A350 (CreateOneCollectionPdo.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1800255C0 (TraceLoggingNoTopLevelCollection.c)
 *     DerefDriverExt @ 0x18003F2DC (DerefDriverExt.c)
 *     RefDriverExt @ 0x18003F3A0 (RefDriverExt.c)
 */

__int64 __fastcall HidpPdoRecreateCollectionPdo(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rcx
  __int64 v5; // rdi
  __int64 v7; // r10
  unsigned int OneCollectionPdo; // ebx
  PVOID v9; // rcx
  PVOID v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD **)(v2 + 40);
  v5 = v2 + 32;
  v7 = RefDriverExt(*v4);
  if ( v7 )
  {
    v9 = *(PVOID *)(v5 + 152);
    if ( !v9 || v9 == MmBadPointer || (v10 = *(PVOID *)(v5 + 288)) == 0LL || v10 == MmBadPointer )
    {
      TraceLoggingNoTopLevelCollection();
      OneCollectionPdo = -1073741436;
    }
    else
    {
      OneCollectionPdo = CreateOneCollectionPdo(v7, v5, *(_DWORD *)(a1 + 12), a2);
    }
    DerefDriverExt(**(_QWORD **)(v5 + 8), v11, v12);
  }
  else
  {
    return (unsigned int)-1073741438;
  }
  return OneCollectionPdo;
}
