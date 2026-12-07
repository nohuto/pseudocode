/*
 * XREFs of ?bAddScans@RGNMEMOBJ@@AEAAHJPEAVEDGE@@K@Z
 * Callers:
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 * Callees:
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     memcmp
 */

__int64 __fastcall RGNMEMOBJ::bAddScans(RGNMEMOBJ *this, int a2, struct EDGE *a3, char a4)
{
  unsigned int v8; // edi
  int sizeScanAlloc; // ebx
  struct SCAN *pscnTail; // rax
  struct EDGE *v11; // rcx
  int v12; // esi
  struct SCAN *v13; // rbp
  char *v14; // r12
  _DWORD *v15; // rdi
  int v16; // eax
  unsigned __int64 v17; // rdi
  __int64 v18; // rcx
  char *v19; // rbx
  int v21; // eax
  _DWORD *v22; // rdi
  int v23; // eax
  int v24; // eax
  __int64 v25; // rbx
  int sizeScan; // eax
  unsigned int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned int v30; // ecx
  struct REGION_CORE *v31; // rdx

  v8 = 4 * *((_DWORD *)a3 + 4) + 16;
  sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(*(_QWORD *)this + 24LL));
  if ( v8 > sizeScanAlloc - (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)this + 24LL)) )
  {
    v27 = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(*(_QWORD *)this + 24LL));
    v30 = v27 + v8;
    if ( v27 + v8 < v27 )
    {
      return 0LL;
    }
    v31 = (struct REGION_CORE *)(v30 + 1120);
    if ( (unsigned int)v31 < v30 || !(unsigned int)RGNOBJ::bExpand(this, v31, v28, v29) )
    {
      return 0LL;
    }
  }
  pscnTail = REGION_CORE::get_pscnTail((REGION_CORE *)(*(_QWORD *)this + 24LL));
  v11 = *(struct EDGE **)a3;
  v12 = a4 & 2;
  v13 = pscnTail;
  v14 = (char *)pscnTail + 8;
  *((_DWORD *)pscnTail + 2) = 0x80000000;
  v15 = (_DWORD *)((char *)pscnTail + 8);
  if ( v11 != a3 )
  {
    if ( v12 )
    {
      do
      {
        v21 = *((_DWORD *)v11 + 3);
        if ( *v15 >= v21 )
        {
          v22 = v15 - 1;
        }
        else
        {
          v22 = v15 + 1;
          *v22 = v21;
        }
        v23 = *((_DWORD *)v11 + 14);
        do
        {
          v11 = *(struct EDGE **)v11;
          v23 += *((_DWORD *)v11 + 14);
        }
        while ( v23 );
        v24 = *((_DWORD *)v11 + 3);
        if ( *v22 >= v24 )
        {
          v15 = v22 - 1;
        }
        else
        {
          v15 = v22 + 1;
          *v15 = v24;
        }
        v11 = *(struct EDGE **)v11;
      }
      while ( v11 != a3 );
    }
    else
    {
      do
      {
        v16 = *((_DWORD *)v11 + 3);
        if ( *v15 >= v16 )
        {
          --v15;
        }
        else
        {
          *++v15 = v16;
        }
        v11 = *(struct EDGE **)v11;
      }
      while ( v11 != a3 );
    }
  }
  v17 = (unsigned __int64)((char *)v15 - v14) >> 2;
  v18 = (unsigned int)(4 * *((_DWORD *)v13 - 1) + 16);
  v19 = (char *)v13 - v18 - 4;
  if ( *(_DWORD *)((char *)v13 - v18) == (_DWORD)v17 && !memcmp(v19 + 16, (char *)v13 + 12, 4LL * (unsigned int)v17) )
  {
    *((_DWORD *)v19 + 3) = a2 + 1;
  }
  else
  {
    ++*(_DWORD *)(*(_QWORD *)this + 48LL);
    v25 = *(_QWORD *)this;
    sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)this + 24LL));
    REGION_CORE::set_sizeScan((REGION_CORE *)(v25 + 24), (struct REGION_CORE *)(unsigned int)(sizeScan + 16 + 4 * v17));
    *((_DWORD *)v13 + 1) = a2;
    *(_DWORD *)v14 = a2 + 1;
    *(_DWORD *)v13 = v17;
    *((_DWORD *)v13 + (unsigned int)v17 + 3) = v17;
  }
  return 1LL;
}
