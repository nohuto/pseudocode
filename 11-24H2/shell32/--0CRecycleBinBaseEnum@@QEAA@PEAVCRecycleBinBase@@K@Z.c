/*
 * XREFs of ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z @ 0x1801A29E4
 * Callers:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x180045E10 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x1800477CC (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x1800482F0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x1801A27C0 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1801A28F0 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x18048D270 (-EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     <none>
 */

CRecycleBinBaseEnum *__fastcall CRecycleBinBaseEnum::CRecycleBinBaseEnum(
        CRecycleBinBaseEnum *this,
        struct CRecycleBinBase *a2,
        int a3)
{
  *((_QWORD *)this + 4) = -1LL;
  *(_QWORD *)this = &CRecycleBinBaseEnum::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = a2;
  *((_DWORD *)this + 6) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 35);
  return this;
}
