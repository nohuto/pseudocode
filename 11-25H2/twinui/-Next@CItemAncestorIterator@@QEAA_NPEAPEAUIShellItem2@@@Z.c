/*
 * XREFs of ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802BC628
 * Callers:
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x1802B8C7C (--R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CItemAncestorIterator::Next(CItemAncestorIterator *this, struct IShellItem2 **a2)
{
  char v4; // bp
  _WORD *v5; // rdx
  __int64 v6; // rcx
  bool v7; // zf
  __int16 *v8; // rcx
  __int16 v9; // di
  int v10; // eax
  __int64 v11; // rbx
  __int16 *v12; // rdi
  __int16 v13; // bx
  HRESULT v14; // eax
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( *(int *)this >= 0 )
  {
    v5 = (_WORD *)*((_QWORD *)this + 2);
    if ( !v5 )
    {
      *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
LABEL_14:
      v12 = (__int16 *)(*((_QWORD *)this + 2) + **((unsigned __int16 **)this + 2));
      v13 = *v12;
      *v12 = 0;
      v14 = SHCreateItemWithParent(
              0LL,
              *((IShellFolder **)this + 3),
              *((LPCITEMIDLIST *)this + 2),
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)a2);
      *(_DWORD *)this = v14;
      *v12 = v13;
      return v14 >= 0;
    }
    if ( *v5 )
    {
      v6 = (unsigned __int16)*v5;
      v7 = (_WORD *)((char *)v5 + v6) == 0LL;
      v8 = (_WORD *)((char *)v5 + v6);
      *((_QWORD *)this + 2) = v8;
      if ( !v7 )
      {
        if ( *v8 )
        {
          v9 = *v8;
          *v8 = 0;
          v16 = 0LL;
          v10 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 3) + 40LL))(
                  *((_QWORD *)this + 3),
                  v5,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v16);
          *(_DWORD *)this = v10;
          if ( v10 >= 0 )
          {
            v11 = v16;
            if ( *((_QWORD *)this + 3) != v16 )
            {
              if ( v16 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
              v17 = *((_QWORD *)this + 3);
              *((_QWORD *)this + 3) = v11;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
              v11 = v16;
            }
            v4 = 1;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          **((_WORD **)this + 2) = v9;
          if ( v4 )
            goto LABEL_14;
        }
      }
    }
  }
  return v4;
}
