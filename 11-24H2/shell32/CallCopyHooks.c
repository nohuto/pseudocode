/*
 * XREFs of CallCopyHooks @ 0x1801B04D8
 * Callers:
 *     SHELL32_CallFileCopyHooks @ 0x1801B0480 (SHELL32_CallFileCopyHooks.c)
 *     CallFileCopyHook @ 0x1802754C0 (CallFileCopyHook.c)
 * Callees:
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     CreateCopyHooks @ 0x1801A94C4 (CreateCopyHooks.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CallCopyHooks(
        volatile signed __int64 *a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 a5,
        const WCHAR *pwszSrc,
        int a7,
        const WCHAR *a8,
        int a9)
{
  struct _DPA *CopyHooks; // rax
  struct _DPA *v11; // rbx
  INT_PTR v13; // rdi
  __int64 v14; // r14
  PVOID Ptr; // rax
  unsigned int v16; // ecx
  int v17; // ebx
  int v18; // r14d
  int (__fastcall ***v19)(PVOID, GUID *, __int64 *); // rdi
  int (__fastcall *v20)(PVOID, GUID *, __int64 *); // rax
  CHAR *v21; // rdi
  CHAR *v22; // r14
  unsigned int v23; // edi
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  int v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  CHAR pszDst[272]; // [rsp+80h] [rbp-80h] BYREF
  CHAR v31[272]; // [rsp+190h] [rbp+90h] BYREF

  if ( !*a1 )
  {
    CopyHooks = CreateCopyHooks(a2);
    v11 = CopyHooks;
    if ( !CopyHooks )
      return 6LL;
    if ( _InterlockedCompareExchange64(a1, (signed __int64)CopyHooks, 0LL) )
    {
      if ( *(int *)CopyHooks > 0 )
      {
        v13 = 0LL;
        v14 = *(unsigned int *)CopyHooks;
        do
        {
          Ptr = DPA_GetPtr(v11, v13);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          ++v13;
          --v14;
        }
        while ( v14 );
      }
      DPA_Destroy(v11);
    }
  }
  v16 = 6;
  v28 = 6;
  v17 = **(_DWORD **)a1;
  v18 = a7;
  while ( 1 )
  {
    --v17;
    if ( v16 != 6 || v17 < 0 )
      return v16;
    v19 = (int (__fastcall ***)(PVOID, GUID *, __int64 *))DPA_GetPtr(*(HDPA *)a1, v17);
    v29 = 0LL;
    v20 = **v19;
    v29 = 0LL;
    if ( v20(v19, &GUID_7bf992a9_af7a_4dba_b2e5_4d080b1ecbc6, &v29) < 0 )
    {
      v26 = 0LL;
      if ( (**v19)(v19, &GUID_000214fc_0000_0000_c000_000000000046, &v26) < 0 )
      {
        v27 = 0LL;
        if ( (**v19)(v19, &GUID_000214ef_0000_0000_c000_000000000046, &v27) >= 0 )
        {
          v21 = 0LL;
          v22 = 0LL;
          if ( pwszSrc )
          {
            SHUnicodeToAnsi(pwszSrc, pszDst, 260);
            v21 = pszDst;
          }
          if ( a8 )
          {
            SHUnicodeToAnsi(a8, v31, 260);
            v22 = v31;
          }
          v28 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, CHAR *, int, CHAR *, int))(*(_QWORD *)v27 + 24LL))(
                  v27,
                  a3,
                  a4,
                  a5,
                  v21,
                  a7,
                  v22,
                  a9);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          v18 = a7;
        }
      }
      else
      {
        v28 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int))(*(_QWORD *)v26 + 24LL))(
                v26,
                a3,
                a4,
                a5,
                pwszSrc,
                v18,
                a8,
                a9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int, int *))(*(_QWORD *)v29 + 24LL))(
        v29,
        a3,
        a4,
        a5,
        pwszSrc,
        v18,
        a8,
        a9,
        &v28);
    }
    v23 = v28;
    if ( v28 != 6 )
      break;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
    v16 = v28;
  }
  if ( v29 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  return v23;
}
