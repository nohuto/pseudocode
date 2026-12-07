/*
 * XREFs of WfpAlepInsertEntryIntoLruList
 * Callers:
 *     WfpAleActivatePendedEndpoint
 *     WfpAleInsertRemoteEndpoint
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepInsertEntryIntoLruList(unsigned int a1, __int64 a2, int a3)
{
  unsigned __int64 *v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int64 **v6; // rax
  bool v7; // zf
  __int64 result; // rax
  char v9; // r9
  unsigned __int32 v10; // edx
  __int64 v11; // rax
  volatile signed __int32 *v12; // [rsp+10h] [rbp+10h]

  if ( !a3 )
  {
    a3 = (*(_BYTE *)(a2 + 492) & 2) != 0 ? 5 : 60;
  }
  *(_DWORD *)(a2 + 532) = a3;
  *(_QWORD *)(a2 + 544) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  v4 = (unsigned __int64 *)(a2 + 512);
  v5 = ((unsigned __int64)a1 << 7) + pRemoteEndpointTable + 112;
  v6 = *(unsigned __int64 ***)(v5 + 8);
  if ( *v6 != (unsigned __int64 *)v5 )
  {
    __fastfail(3u);
  }
  v7 = gAleDebugEnabled == 0;
  *v4 = v5;
  *(_QWORD *)(a2 + 520) = v6;
  *v6 = v4;
  *(_QWORD *)(v5 + 8) = v4;
  if ( !v7 )
  {
    v11 = *(_QWORD *)(a2 + 152);
    if ( v11 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 12));
    }
  }
  v12 = (volatile signed __int32 *)(a2 + 128);
  result = a2 + 128;
  v9 = *(_BYTE *)(a2 + 133);
  do
  {
    v10 = *v12;
    if ( (*v12 & 2) != 0 || (v10 & 1) == 0 && (v9 || v10 < 4) )
    {
      break;
    }
    result = (unsigned int)_InterlockedCompareExchange(
                             v12,
                             (v10 + 4) ^ ((unsigned __int8)v10 ^ (unsigned __int8)(v10 + 4)) & 3,
                             v10);
  }
  while ( v10 != (_DWORD)result );
  return result;
}
