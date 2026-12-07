/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_DragThumbnailPreviewTest@DragPreviewTip@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_DragThumbnailPreviewTest@DragPreviewTip@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RV?$nvp@AEAI@tson@@V?$nvp@AEAW4DragImageKind@DragPreviewTip@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAW4DragImageKind@DragPreviewTip@@@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<DragPreviewTip::_tip_DragThumbnailPreviewTest &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx
  const char *v6; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  const char *v9; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]
  __int64 v11; // [rsp+48h] [rbp-10h]

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  v7 = 17;
  v6 = "renderedDragImage";
  v10 = 12;
  v8 = v4 + 20;
  v9 = "itemsDragged";
  v11 = v4 + 16;
  tson::output_archive::operator()<tson::nvp<unsigned int &>,tson::nvp<enum DragPreviewTip::DragImageKind &>>(
    this,
    (__int64 *)&v9,
    (__int64)&v6);
  tson::output_archive::finishNode(this);
  return this;
}
