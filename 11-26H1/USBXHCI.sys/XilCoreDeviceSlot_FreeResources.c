/*
 * XREFs of XilCoreDeviceSlot_FreeResources
 * Callers:
 *     XilCoreDeviceSlot_AllocateResources
 *     XilDeviceSlot_ReleaseHardware
 * Callees:
 *     CommonBuffer_ReleaseBuffer
 *     XilCoreCommonBuffer_ReleaseBuffers
 *     XilRegister_WriteUlong
 *     XilRegister_WriteUlong64
 */

void __fastcall XilCoreDeviceSlot_FreeResources(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  void *v9; // rcx

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v3 = *(_QWORD *)(v2 + 120);
  if ( *(_QWORD *)(a1 + 24) )
  {
    v4 = *(_QWORD *)(v2 + 88);
    v5 = *(_QWORD *)(v4 + 32);
    XilRegister_WriteUlong(v4, (_DWORD *)(v5 + 56), 0);
    XilRegister_WriteUlong64(v4, (_DWORD *)(v5 + 48), 0LL);
    CommonBuffer_ReleaseBuffer(v3, *(_QWORD *)(a1 + 24));
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    CommonBuffer_ReleaseBuffer(v3, v6);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  v7 = (_QWORD *)(a1 + 40);
  v8 = *(_QWORD **)(a1 + 40);
  if ( (v8 || *(_QWORD *)(a1 + 48)) && v8 != v7 )
  {
    XilCoreCommonBuffer_ReleaseBuffers(v3 + 88, (_QWORD **)(a1 + 40));
    *(_QWORD *)(a1 + 48) = v7;
    *v7 = v7;
  }
  v9 = *(void **)(a1 + 56);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'ICHX');
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  *(_DWORD *)(a1 + 16) = 0;
}
