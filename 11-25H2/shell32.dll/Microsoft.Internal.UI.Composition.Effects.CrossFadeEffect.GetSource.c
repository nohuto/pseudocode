/*
 * XREFs of ?GetSource@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJIPEAPEAUIGraphicsEffectSource@2Graphics@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetSource(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        int a2,
        struct Windows::Graphics::Effects::IGraphicsEffectSource **a3)
{
  unsigned int v3; // edi
  struct IShellItem *v5; // rbx

  v3 = 0;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      return (unsigned int)-2147024809;
    }
    v5 = (struct IShellItem *)((char *)this + 48);
  }
  else
  {
    v5 = (struct IShellItem *)((char *)this + 40);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5);
  *a3 = (struct Windows::Graphics::Effects::IGraphicsEffectSource *)v5->lpVtbl;
  return v3;
}
