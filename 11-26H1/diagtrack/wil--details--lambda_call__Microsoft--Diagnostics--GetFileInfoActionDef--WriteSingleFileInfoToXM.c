/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML_::_2_::_lambda_1___ @ 0x180197718
 * Callers:
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$4 @ 0x18036AA7E (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath_::_1_::dtor$1 @ 0x1803740F4 (_Microsoft--Diagnostics--AppIdMetadata--GetPicProgramIdFromPath_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallFileFunction_::_1_::dtor$1 @ 0x180385A14 (_Microsoft--Diagnostics--FilterFunction--CallFileFunction_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML_::_1_::dtor$5 @ 0x18038CD71 (_Microsoft--Diagnostics--GetFileInfoActionDef--WriteSingleFileInfoToXML_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return PicFreeFileInfo(**(_QWORD **)a1);
  }
  return result;
}
