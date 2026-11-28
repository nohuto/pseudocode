/*
 * XREFs of ?GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x1805ACC70
 * Callers:
 *     <none>
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x180161664 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetAssocSystemElement(CMtPtLocal *this, struct IAssociationElement **a2)
{
  const unsigned __int16 *v4; // rdx

  *a2 = 0LL;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 352LL))(this) )
  {
    v4 = L"Drive.Fixed";
    return AssocElemCreateForClass(
             &CLSID_AssocSystemElement,
             v4,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (void **)a2);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) )
  {
    v4 = L"Drive.Floppy";
    return AssocElemCreateForClass(
             &CLSID_AssocSystemElement,
             v4,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (void **)a2);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    v4 = L"Drive.CDROM";
    return AssocElemCreateForClass(
             &CLSID_AssocSystemElement,
             v4,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (void **)a2);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 456LL))(this) )
  {
    v4 = L"Drive.Removable";
    return AssocElemCreateForClass(
             &CLSID_AssocSystemElement,
             v4,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (void **)a2);
  }
  return 2147500037LL;
}
