/*
 * XREFs of WfpAlepInsertEntryIntoLruList @ 0x1400F3764
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleActivatePendedEndpoint @ 0x14012C034 (WfpAleActivatePendedEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepInsertEntryIntoLruList(unsigned int a1, __int64 a2, int a3)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 *v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 **v7; // rax
  bool v8; // zf
  __int64 result; // rax
  char v10; // r9
  unsigned __int32 v11; // edx
  __int64 v12; // rax
  volatile signed __int32 *v13; // [rsp+10h] [rbp+10h]

  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( !a3 )
    a3 = (*(_BYTE *)(a2 + 492) & 2) != 0 ? 5 : 60;
  *(_DWORD *)(a2 + 532) = a3;
  *(_QWORD *)(a2 + 544) = v4;
  v5 = (unsigned __int64 *)(a2 + 512);
  v6 = ((unsigned __int64)a1 << 7) + pRemoteEndpointTable + 112;
  v7 = *(unsigned __int64 ***)(v6 + 8);
  if ( *v7 != (unsigned __int64 *)v6 )
    __fastfail(3u);
  v8 = gAleDebugEnabled == 0;
  *v5 = v6;
  *(_QWORD *)(a2 + 520) = v7;
  *v7 = v5;
  *(_QWORD *)(v6 + 8) = v5;
  if ( !v8 )
  {
    v12 = *(_QWORD *)(a2 + 152);
    if ( v12 != 0xBADBADFABADBADFAuLL )
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 12));
  }
  v13 = (volatile signed __int32 *)(a2 + 128);
  result = a2 + 128;
  v10 = *(_BYTE *)(a2 + 133);
  do
  {
    v11 = *v13;
    if ( (*v13 & 2) != 0 || (v11 & 1) == 0 && (v10 || v11 < 4) )
      break;
    result = (unsigned int)_InterlockedCompareExchange(
                             v13,
                             (v11 + 4) ^ ((unsigned __int8)v11 ^ (unsigned __int8)(v11 + 4)) & 3,
                             v11);
  }
  while ( v11 != (_DWORD)result );
  return result;
}
