/*
 * XREFs of ??$InsertOrderedListItem@VCustomProfile@@@@YAPEAVCustomProfile@@PEAV0@0PEA_N@Z @ 0x18025B1A8
 * Callers:
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ @ 0x18025C628 (-_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ.c)
 * Callees:
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ??_GCustomProfile@@QEAAPEAXI@Z @ 0x18025B5D0 (--_GCustomProfile@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall InsertOrderedListItem<CustomProfile>(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 i; // rsi
  unsigned int v6; // edx
  int v7; // r9d

  v3 = a1;
  if ( !a2 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return v3;
    v7 = 229;
    goto LABEL_19;
  }
  if ( *(_QWORD *)(a2 + 96) )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return v3;
    v7 = 230;
LABEL_19:
    McTemplateU0sqq_EventWriteTransfer(a1, a2, "InsertOrderedListItem", v7, 87);
    return v3;
  }
  if ( !a1 )
    return a2;
  v4 = 0LL;
  for ( i = a1; ; i = *(_QWORD *)(i + 96) )
  {
    if ( CompareStringEx(&LocaleName, 1u, *(LPCWCH *)(a2 + 8), -1, *(LPCWCH *)(i + 8), -1, 0LL, 0LL, 0LL) == 2 )
    {
      CustomProfile::`scalar deleting destructor'((CustomProfile *)a2, v6);
      return v3;
    }
    if ( *(_WORD *)a2 && *(_WORD *)a2 < *(_WORD *)i )
      break;
    if ( !*(_QWORD *)(i + 96) )
    {
      *(_QWORD *)(i + 96) = a2;
      return v3;
    }
    v4 = i;
  }
  *(_QWORD *)(a2 + 96) = i;
  if ( !v4 )
    return a2;
  *(_QWORD *)(v4 + 96) = a2;
  return v3;
}
