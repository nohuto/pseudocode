/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_DragThumbnailPreviewTest@DragPreviewTip@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_DragThumbnailPreviewTest@DragPreviewTip@@@1@@Z @ 0x18028B2B0
 * Callers:
 *     ?serialize@?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180290DB0 (-serialize@-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAX.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$?RV?$nvp@AEAI@tson@@V?$nvp@AEAW4DragImageKind@DragPreviewTip@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAW4DragImageKind@DragPreviewTip@@@1@@Z @ 0x18028B18C (--$-RV-$nvp@AEAI@tson@@V-$nvp@AEAW4DragImageKind@DragPreviewTip@@@1@@output_archive@tson@@QEAAAE.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<DragPreviewTip::_tip_DragThumbnailPreviewTest &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v8; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  const char *v11; // [rsp+38h] [rbp-20h] BYREF
  char v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+48h] [rbp-10h]

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  v9 = 17;
  v8 = "renderedDragImage";
  v12 = 12;
  v10 = v4 + 20;
  v11 = "itemsDragged";
  v13 = v4 + 16;
  tson::output_archive::operator()<tson::nvp<unsigned int &>,tson::nvp<enum DragPreviewTip::DragImageKind &>>(
    this,
    (__int64 *)&v11,
    (__int64)&v8);
  tson::output_archive::finishNode(this, v5, v6);
  return this;
}
