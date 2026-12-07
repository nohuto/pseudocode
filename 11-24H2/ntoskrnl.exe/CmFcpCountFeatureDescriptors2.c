/*
 * XREFs of CmFcpCountFeatureDescriptors2
 * Callers:
 *     CmFcpSecondaryMultiPartDumpDataCallback2
 * Callees:
 *     CmFcpIsValidMemoryRange2
 */

__int64 __fastcall CmFcpCountFeatureDescriptors2(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned int *a3,
        _DWORD *a4)
{
  unsigned int v4; // esi
  int v5; // ebp
  __int64 v10; // rdx
  __int64 v11; // rax

  v4 = 0;
  v5 = 0;
  *a4 = 0;
  if ( !*a3 || !a3[1] )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v10 = *a3;
    if ( v10 + a1 < a1 || v10 + a1 > a2 )
    {
      break;
    }
    if ( CmFcpIsValidMemoryRange2(a1, v10) )
    {
      if ( *(_QWORD *)(a3[2] + a1) )
      {
        v11 = *a3;
        ++v4;
      }
      else
      {
        v11 = a3[1];
      }
      a1 += v11;
    }
    else
    {
      a1 += a3[1];
      ++v5;
    }
  }
  *a4 = v5;
  return v4;
}
