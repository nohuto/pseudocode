/*
 * XREFs of ??$?RV?$nvp@AEAI@tson@@V?$nvp@AEAW4DragImageKind@DragPreviewTip@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAW4DragImageKind@DragPreviewTip@@@1@@Z @ 0x18028B18C
 * Callers:
 *     ??$?RV?$nvp@AEAU_tip_DragThumbnailPreviewTest@DragPreviewTip@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_DragThumbnailPreviewTest@DragPreviewTip@@@1@@Z @ 0x18028B2B0 (--$-RV-$nvp@AEAU_tip_DragThumbnailPreviewTest@DragPreviewTip@@@tson@@@output_archive@tson@@QEAAA.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800E83D4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x180290D48 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<unsigned int &>,tson::nvp<enum DragPreviewTip::DragImageKind &>>(
        tson::output_archive *this,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rax
  int *v6; // rax
  bool v7; // zf
  char v8; // dl
  int v10; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)this = v3;
  v6 = (int *)a2[2];
  v7 = *v6 == 0;
  v10 = *v6;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v7, 16) )
    tson::write_buffer::push_back(*((void ***)this + 18), &v10, 4uLL);
  v8 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)this = *(_QWORD *)a3;
  *((_BYTE *)this + 8) = v8;
  tson::output_archive::saveValue(this, **(_DWORD **)(a3 + 16));
  return this;
}
