/*
 * XREFs of ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x1800767CC
 * Callers:
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x180076548 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x180195B6C (-_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x1801A043C (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 *     ?_InitRecycleData@CRecycleBinBase@@IEAAJPEBG_KPEAURecycleDataV2@@@Z @ 0x18021597C (-_InitRecycleData@CRecycleBinBase@@IEAAJPEBG_KPEAURecycleDataV2@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinBase::_PreRecycleItem(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int16 *a5)
{
  int inited; // ebx
  unsigned __int64 v8; // r9
  unsigned int v9; // r8d
  unsigned int v11; // [rsp+20h] [rbp-58h]
  _OWORD v12[2]; // [rsp+30h] [rbp-48h] BYREF
  void *v13; // [rsp+50h] [rbp-28h] BYREF

  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  inited = CRecycleBinBase::_InitRecycleData(0LL, a2, a4, (struct RecycleDataV2 *)v12);
  if ( inited >= 0 )
  {
    inited = CRecycleBinBase::_CreateRecycleItemPath(this, a2, a5, v8);
    if ( inited >= 0 )
      inited = CRecycleBinBase::_WriteRecycleData(this, a5, v9, v12, v11);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v13);
  return (unsigned int)inited;
}
