/*
 * XREFs of ?IsValidHeader@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEBA_NXZ @ 0x1804F5C04
 * Callers:
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801F0408 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801F078C (-s_GetTranscodedImageData@CTranscodedImage@@KAJPEBGPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NXZ @ 0x180211190 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@.c)
 */

bool __fastcall CTranscodedImage::TRANSCODED_IMAGE_DATA::IsValidHeader(CTranscodedImage::TRANSCODED_IMAGE_DATA *this)
{
  bool result; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::GetImpl'::`2'::impl);
  if ( *(_WORD *)this != 0xC37A )
    return 0;
  result = 1;
  if ( *((_WORD *)this + 1) != 1 )
    return 0;
  return result;
}
