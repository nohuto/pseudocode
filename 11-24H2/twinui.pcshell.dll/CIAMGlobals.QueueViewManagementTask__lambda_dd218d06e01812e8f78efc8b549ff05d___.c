/*
 * XREFs of CIAMGlobals::QueueViewManagementTask__lambda_dd218d06e01812e8f78efc8b549ff05d___
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _lambda_efcd6f7655c646e4b7d2db7830a7991f_::__lambda_efcd6f7655c646e4b7d2db7830a7991f_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_efcd6f7655c646e4b7d2db7830a7991f___
 */

__int64 __fastcall CIAMGlobals::QueueViewManagementTask__lambda_dd218d06e01812e8f78efc8b549ff05d___(
        __int64 a1,
        HSTRING_HEADER *a2)
{
  PSRWLOCK v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  PVOID Reserved1; // rax
  unsigned int v8; // ebx
  PVOID Ptr; // [rsp+20h] [rbp-18h] BYREF
  PVOID v10; // [rsp+28h] [rbp-10h] BYREF

  v2 = CApplicationManagerUtility::g_pIAMGlobals;
  if ( !CApplicationManagerUtility::g_pIAMGlobals[14].Ptr )
  {
    return 2147943568LL;
  }
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&Ptr);
  v10 = 0LL;
  if ( &v10 != (PVOID *)a2 )
  {
    Reserved1 = a2->Reserved.Reserved1;
    a2->Reserved.Reserved1 = 0LL;
    v10 = Reserved1;
  }
  v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_efcd6f7655c646e4b7d2db7830a7991f___(
         v6,
         v5,
         (unsigned int)v2[15].Ptr,
         &Ptr);
  lambda_efcd6f7655c646e4b7d2db7830a7991f_::__lambda_efcd6f7655c646e4b7d2db7830a7991f_((__int64 *)&Ptr);
  return v8;
}
