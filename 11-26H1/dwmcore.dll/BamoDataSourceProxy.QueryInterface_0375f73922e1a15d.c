/*
 * XREFs of ?QueryInterface@BamoDataSourceProxy@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@BamoDataSourceProxy@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BamoDataSourceProxy::QueryInterface(BamoDataSourceProxy *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  __int64 v5; // rax

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 )
  {
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4;
  }
  v4 = 0;
  if ( v3 )
  {
    v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_fa9d8de5_310d_0e97_1065_3d5206a1c4cf.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_fa9d8de5_310d_0e97_1065_3d5206a1c4cf.Data1 )
    {
      v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_fa9d8de5_310d_0e97_1065_3d5206a1c4cf.Data4;
    }
    if ( v5 )
    {
      goto LABEL_10;
    }
  }
  if ( !this )
  {
LABEL_10:
    *a3 = 0LL;
    return (unsigned int)-2147467262;
  }
  *a3 = (char *)this + 8;
  if ( this == (BamoDataSourceProxy *)-8LL )
  {
    return (unsigned int)-2147467262;
  }
  (**(void (__fastcall ***)(BamoDataSourceProxy *))this)(this);
  return v4;
}
