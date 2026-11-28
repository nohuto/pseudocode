/*
 * XREFs of ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140077B7C
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x1400777E8 (-GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140009870 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Init_thread_footer @ 0x140066040 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1400660A8 (_Init_thread_header.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14007AAB8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14007AB58 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemManagedAccountUtil::GenerateComplexSuffix(
        SystemManagedAccountUtil *this,
        unsigned __int16 **a2)
{
  PVOID ThreadLocalStoragePointer; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int i; // edi
  __int64 v8; // r14
  int v9; // eax
  unsigned __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int16 v16; // [rsp+70h] [rbp+30h] BYREF
  __int16 v17; // [rsp+72h] [rbp+32h]

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  *(_QWORD *)this = 0LL;
  if ( dword_1400E5DB0 > *(_DWORD *)(*(_QWORD *)ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&dword_1400E5DB0);
    if ( dword_1400E5DB0 == -1 )
    {
      qword_1400E4D50[0] = (__int64)L"ABCDEFGHIJKLMNOPQRSTUVWXYZ";
      qword_1400E4D58 = (__int64)L"abcdefghijklmnopqrstuvwxyz";
      qword_1400E4D60 = (__int64)L"0123456789";
      qword_1400E4D68 = (__int64)L"`~!@#$%^&*_-+=|\\{}[]:;\"'<>,.?";
      Init_thread_footer(&dword_1400E5DB0);
    }
  }
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v12,
         &pPassword,
         -1LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    for ( i = 0; i < 4; ++i )
    {
      v8 = qword_1400E4D50[i];
      v9 = rand();
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)(qword_1400E4D50[i] + 2 * v10) );
      v16 = *(_WORD *)(v8 + 2 * (v9 % v10));
      v17 = 0;
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v12, &v16);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 49LL;
        goto LABEL_13;
      }
    }
    v5 = 0;
    *(_QWORD *)this = v12;
    v12 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
  }
  else
  {
    v6 = 45LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)v4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return v5;
}
