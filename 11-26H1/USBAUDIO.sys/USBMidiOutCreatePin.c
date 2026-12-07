/*
 * XREFs of USBMidiOutCreatePin
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBMidiOutCreatePin(__int64 a1)
{
  __int64 v1; // rax
  NTSTATUS v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r11
  __int64 v9; // r10
  int v10; // ecx
  _NPAGED_LOOKASIDE_LIST *Pool2; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v3 = STATUS_INVALID_DEVICE_REQUEST;
  v4 = *(_QWORD *)(v1 + 144);
  v5 = *(_QWORD *)(v1 + 152);
  *(_QWORD *)(v5 + 24) = a1;
  *(_DWORD *)(v5 + 16) = *(_DWORD *)(v4 + 208);
  *(_DWORD *)(v5 + 20) = *(_DWORD *)(v4 + 212);
  v6 = *(_QWORD *)(v4 + 200);
  if ( *(_DWORD *)(v6 + 32) )
  {
    v7 = 0;
    while ( v3 < 0 )
    {
      v8 = *(_QWORD *)(v6 + 40);
      v9 = 168LL * v7;
      if ( *(_BYTE *)(*(_QWORD *)(v4 + 168) + 2LL) == *(_BYTE *)(v9 + v8 + 2) )
      {
        *(_QWORD *)(v5 + 56) = *(_QWORD *)(v9 + v8 + 8);
        v10 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 168) + 4LL);
        *(_DWORD *)(v5 + 64) = v10;
        v3 = (unsigned __int16)v10 > 0x400u ? 0xC0000182 : 0;
      }
      v6 = *(_QWORD *)(v4 + 200);
      if ( ++v7 >= *(_DWORD *)(v6 + 32) )
      {
        if ( v3 < 0 )
        {
          return (unsigned int)v3;
        }
        break;
      }
    }
    Pool2 = (_NPAGED_LOOKASIDE_LIST *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'AbxE');
    *(_QWORD *)(v5 + 80) = Pool2;
    if ( Pool2 )
    {
      ExInitializeNPagedLookasideList(
        Pool2,
        USBMidiOutLookasideAlloc,
        (PFREE_FUNCTION)USBMidiOutLookasideFree,
        0x200u,
        *(unsigned int *)(v5 + 64),
        'AbxE',
        0x14u);
      v3 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), *(PVOID *)(v5 + 80), ExFreePool);
      if ( v3 < 0 )
      {
        ExFreePool(*(PVOID *)(v5 + 80));
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v3;
}
