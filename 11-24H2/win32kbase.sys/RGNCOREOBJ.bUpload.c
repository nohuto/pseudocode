/*
 * XREFs of ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?RegionCore_upload@Win32kRS@@YAHPEAVREGION_CORE@@PEBJK@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     memmove
 */

__int64 __fastcall RGNCOREOBJ::bUpload(Win32kRS **this, struct REGION_CORE *a2, const int *a3)
{
  struct REGION_CORE *v3; // r14
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  struct REGION_CORE *v8; // rdx
  __int64 v9; // rax
  struct REGION_CORE *v10; // rdi
  int v11; // r12d
  struct REGION_CORE *v12; // rdx
  struct SCAN *pScan; // rsi
  _DWORD *v14; // rax
  signed int v15; // ebp
  int v16; // ebx
  int v17; // r13d
  _DWORD *v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rdi
  struct REGION_CORE *v21; // rdx
  REGION_CORE *v22; // rdi
  int v23; // ebx
  unsigned int v24; // eax
  __int64 v25; // rdi
  unsigned __int64 v26; // rax
  int v27; // eax
  unsigned __int64 v28; // [rsp+20h] [rbp-48h]
  _DWORD *v29; // [rsp+28h] [rbp-40h]
  unsigned __int64 v30; // [rsp+28h] [rbp-40h]
  __int128 v31; // [rsp+30h] [rbp-38h]
  struct REGION_CORE *v32; // [rsp+88h] [rbp+20h]

  v3 = a2;
  if ( qword_1402ADA58 )
  {
    return Win32kRS::RegionCore_upload(*this, a2, a3);
  }
  v6 = (unsigned int)a3;
  v7 = 4 * ((unsigned int)a3 + 4LL * (((int)a3 + 2) / 3u) + ((int)a3 + 2) / 3u) + 32;
  if ( (unsigned int)REGION_CORE::get_sizeScanAlloc(*this) < v7 && (v7 >= 0xFFFFFFFF || !RGNCOREOBJ::bExpand(this, v7)) )
  {
    return 0LL;
  }
  RGNCOREOBJ::vSet(this, v8);
  v9 = 4 * v6;
  v10 = (struct REGION_CORE *)((char *)v3 + 4 * v6);
  v28 = v9;
  v32 = v10;
  v11 = 1;
  pScan = REGION_CORE::get_pScan(*this, v12);
  v14 = (_DWORD *)((char *)v3 + 4);
  v15 = 0x80000000;
  v16 = *((_DWORD *)v3 + 1);
  v17 = 0x7FFFFFFF;
  LODWORD(v31) = 0x7FFFFFFF;
  DWORD2(v31) = 0x80000000;
  v18 = (_DWORD *)((char *)pScan + 12);
  v29 = (_DWORD *)((char *)v3 + 4);
  if ( v16 == 0x80000000 )
  {
    v25 = (unsigned int)(2 * *(_DWORD *)v3);
    *(_DWORD *)pScan = v25;
    *((_DWORD *)pScan + 1) = *v14;
    *((_DWORD *)pScan + 2) = *((_DWORD *)v3 + 2);
    memmove(v18, (char *)v3 + 12, 4 * v25);
    v26 = 4 * v25 + 12;
    *(_DWORD *)((char *)pScan + v26) = v25;
    v16 = *((_DWORD *)pScan + 2);
    if ( v28 >= v26 )
    {
      v10 = v32;
      v18 = (_DWORD *)((char *)pScan + 12);
      v3 = (struct REGION_CORE *)((char *)v3 + v26);
      v14 = v29;
      goto LABEL_6;
    }
    return 0LL;
  }
  *((_DWORD *)pScan + 2) = v16;
LABEL_6:
  DWORD1(v31) = *v14;
  if ( *(_DWORD *)pScan )
  {
    v17 = *v18;
    LODWORD(v31) = *v18;
    v15 = *((_DWORD *)pScan + (unsigned int)(*(_DWORD *)pScan - 1) + 3);
    DWORD2(v31) = v15;
  }
  while ( 1 )
  {
    v19 = v10 - v3;
    if ( v10 == v3 )
    {
      break;
    }
    if ( v19 < 0xC )
    {
      return 0LL;
    }
    v20 = (unsigned int)(2 * *(_DWORD *)v3);
    v30 = 4 * v20 + 12;
    if ( v19 < v30 )
    {
      return 0LL;
    }
    if ( *((_DWORD *)v3 + 1) != v16 )
    {
      ++v11;
      pScan = (struct SCAN *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
      *((_DWORD *)pScan + 1) = v16;
      v27 = *((_DWORD *)v3 + 1);
      *(_DWORD *)pScan = 0;
      *((_DWORD *)pScan + 2) = v27;
      *((_DWORD *)pScan + 3) = 0;
    }
    ++v11;
    pScan = (struct SCAN *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
    *((_DWORD *)pScan + 1) = *((_DWORD *)v3 + 1);
    v16 = *((_DWORD *)v3 + 2);
    *((_DWORD *)pScan + 2) = v16;
    *(_DWORD *)pScan = v20;
    memmove((char *)pScan + 12, (char *)v3 + 12, 4 * v20);
    v3 = (struct REGION_CORE *)((char *)v3 + v30);
    *((_DWORD *)pScan + v20 + 3) = v20;
    if ( (_DWORD)v20 )
    {
      if ( v17 >= *((_DWORD *)pScan + 3) )
      {
        v17 = *((_DWORD *)pScan + 3);
      }
      LODWORD(v31) = v17;
      if ( v15 <= *((_DWORD *)pScan + (unsigned int)(v20 - 1) + 3) )
      {
        v15 = *((_DWORD *)pScan + (unsigned int)(v20 - 1) + 3);
      }
      DWORD2(v31) = v15;
    }
    v10 = v32;
  }
  HIDWORD(v31) = v16;
  if ( v16 != 0x7FFFFFFF )
  {
    ++v11;
    pScan = (struct SCAN *)((char *)pScan + (unsigned int)(4 * *(_DWORD *)pScan + 16));
    *(_DWORD *)pScan = 0;
    *((_DWORD *)pScan + 1) = v16;
    *((_DWORD *)pScan + 2) = 0x7FFFFFFF;
    *((_DWORD *)pScan + 3) = 0;
  }
  *(_OWORD *)((char *)*this + 28) = v31;
  *((_DWORD *)*this + 6) = v11;
  v21 = (struct REGION_CORE *)*(unsigned int *)pScan;
  v22 = *this;
  v23 = (_DWORD)pScan + 4 * (_DWORD)v21 + 16;
  v24 = (unsigned int)REGION_CORE::get_pScan(*this, v21);
  REGION_CORE::set_sizeScan(v22, (struct REGION_CORE *)(v23 - v24));
  return 1LL;
}
