/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXUselect_result@3@@Z @ 0x18029072C
 * Callers:
 *     TryApplyDragThumbnailAdorner @ 0x18028ED30 (TryApplyDragThumbnailAdorner.c)
 *     ?s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z @ 0x180290798 (-s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011B118 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18011B13C (--0last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall _reset___unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAAXUselect_result_3__Z(
        __m128i *a1,
        __m128i *a2)
{
  __m128i v4; // xmm6
  char v5; // [rsp+40h] [rbp+8h] BYREF

  if ( a1->m128i_i64[0] )
  {
    v4 = *a1;
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    SelectObject((HDC)_mm_srli_si128(v4, 8).m128i_i64[0], (HGDIOBJ)v4.m128i_i64[0]);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = *a2;
}
