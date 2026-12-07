/*
 * XREFs of ?CheckContiguous64KB@@YAEPEBU_DXGK_ADL@@I_K@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall CheckContiguous64KB(const struct _DXGK_ADL *a1, unsigned int a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // r9
  unsigned __int64 v6; // r9
  bool v7; // zf

  v3 = *(unsigned int *)a1;
  if ( a3 >= v3 )
  {
    return 0;
  }
  if ( (*((_DWORD *)a1 + 1) & 1) == 0 )
  {
    v4 = *((_QWORD *)a1 + 1);
    v5 = (unsigned int)(v3 - a3);
    if ( (unsigned int)v5 > a2 )
    {
      v5 = a2;
    }
    v6 = a3 + v5;
    while ( (unsigned int)a3 < v6 )
    {
      if ( (a3 & 0xF) != 0 )
      {
        v7 = *(_QWORD *)(v4 + 8LL * (unsigned int)a3) == *(_QWORD *)(v4 + 8LL * (unsigned int)(a3 - 1)) + 1LL;
      }
      else
      {
        v7 = (*(_BYTE *)(v4 + 8LL * (unsigned int)a3) & 0xF) == 0;
      }
      if ( !v7 )
      {
        return 0;
      }
      LODWORD(a3) = a3 + 1;
    }
  }
  return 1;
}
