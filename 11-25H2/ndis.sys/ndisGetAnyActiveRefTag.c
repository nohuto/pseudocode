/*
 * XREFs of ?ndisGetAnyActiveRefTag@@YAKPEAUNDIS_REFCOUNT_HANDLE__@@@Z
 * Callers:
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisFOidRequestCompleteInternal@@YAXPEAX@Z
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisReferenceTopMiniportByNameForNsi@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU1@KKEW4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     NdisFreeRefCount
 * Callees:
 *     ?ndisRefCountBlockFromRefCountHandle@@YAPEAU_NDIS_REFCOUNT_BLOCK@@PEAUNDIS_REFCOUNT_HANDLE__@@@Z
 */

ULONG __fastcall ndisGetAnyActiveRefTag(struct NDIS_REFCOUNT_HANDLE__ *a1)
{
  struct _NDIS_REFCOUNT_BLOCK *v1; // rax
  struct _NDIS_REFCOUNT_BLOCK *v2; // rdi
  int Type; // eax
  __int64 v4; // rbx
  ULONG result; // eax
  _NDIS_REFCOUNT_TAGGED_ENTRY *Tags; // rax
  unsigned int i; // ebx
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-18h] BYREF

  v1 = ndisRefCountBlockFromRefCountHandle((ULONG_PTR)a1);
  v2 = v1;
  if ( !v1 )
  {
    return -2;
  }
  Type = v1->Type;
  if ( Type )
  {
    if ( Type == 1 )
    {
      for ( i = 0; i < v2->NumRefTags; ++i )
      {
        if ( ((*((_DWORD *)&v2->RefWithStack[i] + 14) >> 1) & 0x7FFF) != *((_DWORD *)&v2->RefWithStack[i] + 14) >> 17 )
        {
          return i;
        }
      }
    }
  }
  else
  {
    v4 = 0LL;
    BitMapHeader.SizeOfBitMap = v2->NumRefTags;
    *(&BitMapHeader.SizeOfBitMap + 1) = 0;
    BitMapHeader.Buffer = v2->TaggedRefCounts.RefMask;
    result = RtlFindSetBits(&BitMapHeader, 1u, 0);
    if ( result != -1 )
    {
      return result;
    }
    while ( (unsigned int)v4 < v2->NumOverflowTaggedEntries )
    {
      Tags = v2->TaggedRefCounts.Tags;
      if ( Tags[v4].RefCount )
      {
        return Tags[v4].Tag;
      }
      v4 = (unsigned int)(v4 + 1);
    }
  }
  result = -2;
  if ( (v2->Flags & 2) != 0 )
  {
    return 255;
  }
  return result;
}
