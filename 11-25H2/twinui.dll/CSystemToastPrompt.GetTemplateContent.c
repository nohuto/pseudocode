/*
 * XREFs of ?GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSystemToastPrompt::GetTemplateContent(
        CSystemToastPrompt *this,
        unsigned int a2,
        struct Windows::Data::Xml::Dom::IXmlDocument **a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **); // rdi
  struct Windows::Data::Xml::Dom::IXmlDocument *v8; // rax
  struct Windows::Data::Xml::Dom::IXmlDocument *v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         (__int64)string,
         &v11);
  if ( v5 >= 0 )
  {
    v6 = v11;
    v10 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_QWORD *)v11 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    v5 = v7(v6, a2, &v10);
    if ( v5 >= 0 )
    {
      v8 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        *a3 = v8;
      }
      else
      {
        v5 = -2147467259;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return (unsigned int)v5;
}
