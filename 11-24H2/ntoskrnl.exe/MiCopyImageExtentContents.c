/*
 * XREFs of MiCopyImageExtentContents
 * Callers:
 *     MiIssueHardFaultIo
 * Callees:
 *     MiFillPageWithImageExtentContents
 */

char __fastcall MiCopyImageExtentContents(__int64 a1, __int64 a2)
{
  __int64 *v2; // r14
  unsigned int v3; // edi
  __int64 v4; // r8
  unsigned __int64 v5; // rax
  char *v6; // rbp
  ULONG_PTR v7; // rbx
  unsigned int v8; // esi

  v2 = (__int64 *)(a2 + 48);
  v3 = *(_DWORD *)(a2 + 40);
  v4 = **(_QWORD **)(a1 + 208);
  v5 = *(_QWORD *)(v4 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
  v6 = *(char **)(v5 + 48);
  if ( (*(_DWORD *)(v5 + 56) & 0x1000) != 0 )
  {
    v7 = (__int64)(*(_QWORD *)(a1 + 240) - *(_QWORD *)(v4 + 136)) >> 3 << 12;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 96);
  }
  for ( ; v3; v3 -= v8 )
  {
    v8 = 4096;
    if ( v3 <= 0x1000 )
    {
      v8 = v3;
    }
    LOBYTE(v5) = MiFillPageWithImageExtentContents(v6, *v2, v7, v8);
    if ( v3 <= 0x1000 )
    {
      break;
    }
    LOBYTE(v5) = v8;
    ++v2;
    v7 += v8;
  }
  return v5;
}
