/*
 * XREFs of ?GetStreamGroup@CBaseStreamGroupProxy@@UEAAJPEAPEAUIStreamGroup@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CBaseStreamGroupProxy::GetStreamGroup(CBaseStreamGroupProxy *this, struct IStreamGroup **a2)
{
  struct IStreamGroup **v2; // rbx

  v2 = (struct IStreamGroup **)((char *)this + 104);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 13);
  *a2 = *v2;
  return 0LL;
}
