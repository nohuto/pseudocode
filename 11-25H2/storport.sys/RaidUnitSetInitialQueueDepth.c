/*
 * XREFs of RaidUnitSetInitialQueueDepth
 * Callers:
 *     RaidCreateUnit
 * Callees:
 *     McTemplateK0zquuuqqqt_EtwWriteTransfer
 */

int __fastcall RaidUnitSetInitialQueueDepth(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // r10d

  v1 = *(_QWORD *)(a1 + 24);
  LODWORD(v2) = *(_DWORD *)v1;
  if ( *(_DWORD *)v1 == 1314275652 )
  {
    v2 = v1 + 176;
  }
  else
  {
    if ( (_DWORD)v2 != 1094997074 )
    {
      return v2;
    }
    v2 = v1 + 384;
  }
  if ( v2 )
  {
    v3 = *(unsigned int *)(v2 + 212);
    v4 = *(unsigned int *)(v2 + 208);
    v5 = *(_DWORD *)(a1 + 724);
    if ( (_DWORD)v3 && (unsigned int)v3 <= (unsigned int)v4 )
    {
      *(_DWORD *)(a1 + 724) = v3;
    }
    else
    {
      LODWORD(v2) = *(_DWORD *)(a1 + 724);
      if ( (_DWORD)v3 != v5 )
      {
        return v2;
      }
    }
    *(_DWORD *)(a1 + 928) = v4;
    if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
    {
      LODWORD(v2) = McTemplateK0zquuuqqqt_EtwWriteTransfer(
                      a1,
                      v3,
                      v4,
                      *(const wchar_t **)(v1 + 48),
                      *(_DWORD *)(v1 + 56),
                      *(_BYTE *)(a1 + 104),
                      *(_BYTE *)(a1 + 105),
                      *(_BYTE *)(a1 + 106),
                      v5,
                      v3,
                      v4,
                      0);
    }
  }
  return v2;
}
