/*
 * XREFs of ??0CSelectColumnCommandBase@@QEAA@AEBU_tagpropertykey@@@Z @ 0x18003F4C8
 * Callers:
 *     CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_ @ 0x180454A4C (CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CSelectColumnCommandBase *__fastcall CSelectColumnCommandBase::CSelectColumnCommandBase(
        CSelectColumnCommandBase *this,
        const struct _tagpropertykey *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)(v2 + 16) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)v2 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v2 + 24) = 0;
  *(_QWORD *)(v2 + 44) = 0LL;
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_QWORD *)(v2 + 64) = 0LL;
  *(_QWORD *)v2 = &CAddColumnCommand::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v2 + 16) = &CSelectColumnCommandBase::`vftable'{for `IExplorerCommand2'};
  *(GUID *)(v2 + 28) = GUID_NULL;
  *(_QWORD *)(v2 + 72) = 512LL;
  *(_OWORD *)(v2 + 80) = *(_OWORD *)v3;
  *(_DWORD *)(v2 + 96) = *(_DWORD *)(v3 + 16);
  return (CSelectColumnCommandBase *)v2;
}
