/*
 * XREFs of ?ndisIfFreeIfIndex@@YAXK@Z
 * Callers:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ndisIfRegisterInterfaceEx
 * Callees:
 *     <none>
 */

void __fastcall ndisIfFreeIfIndex(unsigned int a1)
{
  int v1; // eax
  _RTL_BITMAP_EX *v2; // rdi
  ULONG64 SizeOfBitMap; // rdx
  unsigned int v4; // ecx
  unsigned int v5; // ebx

  if ( a1 < *(_DWORD *)dword_1401225A8 )
  {
    v1 = dword_140121B38;
    v2 = (_RTL_BITMAP_EX *)&xmmword_140121B40;
    SizeOfBitMap = xmmword_140121B40;
  }
  else
  {
    v1 = dword_140121B50;
    v2 = &BitMapHeader;
    SizeOfBitMap = BitMapHeader.SizeOfBitMap;
  }
  v4 = a1 - v1;
  v5 = v4;
  if ( v4 < SizeOfBitMap )
  {
    if ( RtlTestBitEx(v2, v4) )
    {
      RtlClearBitEx(v2, v5);
    }
  }
}
