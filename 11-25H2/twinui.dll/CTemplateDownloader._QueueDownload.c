/*
 * XREFs of ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z
 * Callers:
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca_____lambda_15073ed37153bde6ae09d82b69e9caca___
 */

__int64 __fastcall CTemplateDownloader::_QueueDownload(CTemplateDownloader *this, struct CTemplateDownloadTask *a2)
{
  unsigned int v4; // edi
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  CTemplateDownloader *v11; // [rsp+38h] [rbp-18h] BYREF
  struct CTemplateDownloadTask *v12; // [rsp+40h] [rbp-10h] BYREF
  volatile signed __int32 *v13; // [rsp+78h] [rbp+28h] BYREF
  CTemplateDownloader *v14; // [rsp+80h] [rbp+30h] BYREF
  struct CTemplateDownloadTask *v15; // [rsp+88h] [rbp+38h] BYREF

  v15 = a2;
  v4 = 0;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
  if ( *((_QWORD *)a2 + 3) )
  {
    v14 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
    v11 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
    v12 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
    v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15073ed37153bde6ae09d82b69e9caca_____lambda_15073ed37153bde6ae09d82b69e9caca___(
           &v13,
           (volatile signed __int32 *)&v11);
    v6 = (__int64)*v5;
    *v5 = 0LL;
    v7 = v13;
    v10 = v6;
    if ( v13 )
    {
      v13 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
    }
    CurrentThreadId = GetCurrentThreadId();
    v4 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v6, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_((__int64 *)&v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return v4;
}
