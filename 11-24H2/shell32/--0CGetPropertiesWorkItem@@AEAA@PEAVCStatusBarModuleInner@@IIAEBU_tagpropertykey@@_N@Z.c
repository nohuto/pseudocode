/*
 * XREFs of ??0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z @ 0x1801D4628
 * Callers:
 *     ?CreateGetPropertiesWorkItem_Old@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180230B6C (-CreateGetPropertiesWorkItem_Old@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemAr.c)
 * Callees:
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18009EF4C (--0CFrameWorkItem@@QEAA@XZ.c)
 */

CGetPropertiesWorkItem *__fastcall CGetPropertiesWorkItem::CGetPropertiesWorkItem(
        CGetPropertiesWorkItem *this,
        struct CStatusBarModuleInner *a2,
        int a3,
        int a4,
        const struct _tagpropertykey *a5,
        bool a6)
{
  CGetPropertiesWorkItem *result; // rax

  CFrameWorkItem::CFrameWorkItem(this);
  *((_QWORD *)this + 8) = a2;
  *(_QWORD *)this = &CGetPropertiesWorkItem::`vftable';
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = a3;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = a4;
  *(_OWORD *)((char *)this + 108) = PKEY_PropList_StatusBar;
  *((_DWORD *)this + 31) = 4;
  *((_BYTE *)this + 128) = a6;
  result = this;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  return result;
}
