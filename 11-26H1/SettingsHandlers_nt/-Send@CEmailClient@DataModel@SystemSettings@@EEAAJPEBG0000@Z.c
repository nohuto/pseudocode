/*
 * XREFs of ?Send@CEmailClient@DataModel@SystemSettings@@EEAAJPEBG0000@Z @ 0x1800B6000
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18004F46C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CEmailClient::Send(
        SystemSettings::DataModel::CEmailClient *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  int v9; // eax
  __int64 v10; // rcx
  HMODULE Library; // rax
  HMODULE v12; // rbx
  FARPROC ProcAddress; // rax
  _QWORD v15[3]; // [rsp+38h] [rbp-89h] BYREF
  _DWORD v16[2]; // [rsp+50h] [rbp-71h] BYREF
  const unsigned __int16 *v17; // [rsp+58h] [rbp-69h]
  __int128 v18; // [rsp+60h] [rbp-61h]
  __int64 v19; // [rsp+70h] [rbp-51h]
  __int64 v20; // [rsp+78h] [rbp-49h] BYREF
  int v21; // [rsp+80h] [rbp-41h]
  int v22; // [rsp+84h] [rbp-3Dh]
  const unsigned __int16 *v23; // [rsp+88h] [rbp-39h]
  const unsigned __int16 *v24; // [rsp+90h] [rbp-31h]
  __int64 v25; // [rsp+98h] [rbp-29h]
  _BYTE v26[8]; // [rsp+A8h] [rbp-19h] BYREF
  const unsigned __int16 *v27; // [rsp+B0h] [rbp-11h]
  const unsigned __int16 *v28; // [rsp+B8h] [rbp-9h]
  int v29; // [rsp+E8h] [rbp+27h]
  _DWORD *v30; // [rsp+F0h] [rbp+2Fh]
  int v31; // [rsp+F8h] [rbp+37h]
  __int64 *v32; // [rsp+100h] [rbp+3Fh]

  memset_0(v26, 0, 0x60uLL);
  v27 = a3;
  v28 = a4;
  v16[0] = 0;
  v18 = 0LL;
  v19 = 0LL;
  v16[1] = 1;
  v17 = a2;
  memset(v15, 0, sizeof(v15));
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v15,
         (size_t *)L"SMTP:%ws",
         a2);
  v10 = v18;
  if ( v9 >= 0 )
    v10 = v15[0];
  *(_QWORD *)&v18 = v10;
  v29 = 1;
  v30 = v16;
  v20 = 0LL;
  v22 = 0;
  v25 = 0LL;
  v21 = -1;
  v23 = a5;
  v24 = a6;
  v31 = 1;
  v32 = &v20;
  Library = LoadLibraryExW(L"mapi32.dll", 0LL, 0x800u);
  v12 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "MAPISendMailW");
    if ( ProcAddress )
      ((void (__fastcall *)(_QWORD, _QWORD, _BYTE *, __int64, _DWORD))ProcAddress)(0LL, 0LL, v26, 13LL, 0);
    FreeLibrary(v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return 0LL;
}
