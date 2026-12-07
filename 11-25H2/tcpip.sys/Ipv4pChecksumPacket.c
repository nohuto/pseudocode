/*
 * XREFs of Ipv4pChecksumPacket
 * Callers:
 *     Ipv4pFragmentPacketHelper
 * Callees:
 *     tcpxsum
 */

__int64 __fastcall Ipv4pChecksumPacket(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rcx
  _BYTE *v8; // rax
  __int64 **i; // rdi
  __int64 *v10; // rcx
  char *v11; // rax
  __int64 result; // rax
  __int64 **j; // rbx
  __int64 *v14; // rcx
  char *v15; // rax
  char *v16; // rdi
  unsigned int v17; // esi
  __int64 *v18; // rcx
  char *v19; // rax
  __int16 v20; // cx
  __int64 v21; // [rsp+50h] [rbp+8h]

  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 128LL) & 1) != 0
    && (*(_BYTE *)(a2 + 89) & 2) == 0
    && ((v4 = *(_QWORD *)(a2 + 8),
         v5 = *(_QWORD *)(v4 + 8),
         v6 = *(_QWORD *)(v4 + 144),
         HIDWORD(v21) = HIDWORD(v6),
         v7 = *(_QWORD *)(v5 + 8),
         (*(_BYTE *)(v7 + 10) & 5) == 0)
      ? (v8 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000000u))
      : (v8 = *(_BYTE **)(v7 + 24)),
        v8[*(unsigned int *)(v5 + 16)] == 69 || (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 128LL) & 2) != 0) )
  {
    LODWORD(v21) = v6 | 0x11;
    for ( i = *(__int64 ***)(*(_QWORD *)(a2 + 8) + 8LL); i; i = (__int64 **)*i )
    {
      v10 = i[1];
      if ( (*((_BYTE *)v10 + 10) & 5) != 0 )
      {
        v11 = (char *)v10[3];
      }
      else
      {
        v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      *(_WORD *)&v11[*((unsigned int *)i + 4) + 10] = 0;
    }
    result = v21;
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 144LL) = v21;
  }
  else
  {
    result = *(_QWORD *)(a2 + 8);
    for ( j = *(__int64 ***)(result + 8); j; j = (__int64 **)*j )
    {
      v14 = j[1];
      if ( (*((_BYTE *)v14 + 10) & 5) != 0 )
      {
        v15 = (char *)v14[3];
      }
      else
      {
        v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v16 = &v15[*((unsigned int *)j + 4)];
      v17 = (unsigned __int8)(4 * (*v16 & 0xF));
      if ( v17 > 0x14 )
      {
        v18 = j[1];
        if ( (*((_BYTE *)v18 + 10) & 5) != 0 )
        {
          v19 = (char *)v18[3];
        }
        else
        {
          v19 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v16 = &v19[*((unsigned int *)j + 4)];
      }
      *((_WORD *)v16 + 5) = 0;
      result = tcpxsum(0, v16, v17);
      v20 = ~(_WORD)result;
      if ( (_WORD)result == 0xFFFF )
      {
        v20 = -1;
      }
      *((_WORD *)v16 + 5) = v20;
    }
  }
  return result;
}
