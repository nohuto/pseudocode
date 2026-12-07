/*
 * XREFs of PnpiCmResourceToBiosAddressQuad
 * Callers:
 *     PnpCmResourcesToBiosResources
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpiCmResourceToBiosAddressQuad(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 i; // rcx
  __int64 v6; // r8
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v7; // rdi
  __int16 v8; // cx
  char v9; // al
  __int16 v10; // r8
  ULONGLONG v11; // rax
  ULONGLONG v12; // rax
  ULONGLONG Start; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a1 + 3) == 0;
  Start = 0LL;
  if ( !v2 )
  {
    return 3221225473LL;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 16); i = (unsigned int)(i + 1) )
  {
    v6 = 5 * i;
    v7 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a2 + 20 * i);
    if ( ((v7[1].Type - 3) & 0xFB) == 0 )
    {
      *(_BYTE *)(a1 + 5) = 0;
      v8 = *(_WORD *)(a2 + 20 * i + 22) & 3;
      v9 = v8 == 0;
      *(_BYTE *)(a1 + 5) = v8 == 0;
      v10 = *(_WORD *)(a2 + 4 * v6 + 22);
      if ( (v10 & 0x20) != 0 )
      {
        v9 = 3 - (v8 != 0);
      }
      else if ( (v10 & 8) != 0 )
      {
        v9 = 5 - (v8 != 0);
      }
      else if ( (v10 & 4) != 0 )
      {
        v9 = 7 - (v8 != 0);
      }
      *(_BYTE *)(a1 + 5) = v9;
      v11 = RtlCmDecodeMemIoResource(v7 + 1, &Start);
      v12 = Start + v11 - 1;
      *(_QWORD *)(a1 + 14) = Start;
      *(_QWORD *)(a1 + 22) = v12;
      v7[1].Type = 0;
      return 0LL;
    }
  }
  return 0LL;
}
