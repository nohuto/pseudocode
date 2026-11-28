/*
 * XREFs of ?_SelfLayoutDoLayout@CPreviewThumbnailInner@@MEAAXHH@Z @ 0x18034EF80
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1801AF6C0 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CPreviewThumbnailInner::_SelfLayoutDoLayout(CPreviewThumbnailInner *this, int a2, int a3)
{
  const struct tagSIZE *DesiredSize; // rax
  int cx; // ecx
  int cy; // eax
  int v9; // r8d
  int v10; // edx
  struct CThumbnailControlHost *v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+28h] [rbp-28h]
  int v13; // [rsp+2Ch] [rbp-24h]
  int v14; // [rsp+30h] [rbp-20h]
  int v15; // [rsp+34h] [rbp-1Ch]
  WCHAR pszPath[2]; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+3Ch] [rbp-14h]

  if ( a2 > 0 && a3 > 0 )
  {
    v11 = 0LL;
    if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v11) >= 0 )
    {
      DesiredSize = DirectUI::Element::GetDesiredSize(v11);
      cx = DesiredSize->cx;
      if ( DesiredSize->cx > 0 )
      {
        cy = DesiredSize->cy;
        if ( cy > 0 )
        {
          if ( *((_DWORD *)this + 73) == -1 )
          {
            v12 = 0;
            v13 = 0;
            v14 = cx;
            v15 = cy;
            *(_DWORD *)pszPath = a2;
            v17 = a3;
            CalculateAspectRatio(pszPath);
            DirectUI::Element::_UpdateLayoutPosition(v11, v12, v13);
            v9 = v15 - v13;
            v10 = v14 - v12;
          }
          else
          {
            v9 = cy;
            v10 = cx;
          }
          DirectUI::Element::_UpdateLayoutSize(v11, v10, v9);
        }
      }
    }
  }
}
