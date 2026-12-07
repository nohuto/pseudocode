/*
 * XREFs of ?IsLeafConditionSubset@@YAHPEAUICondition@@0@Z
 * Callers:
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsLeafConditionSubset(struct ICondition *a1, struct ICondition *a2)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v4; // edi
  struct IConditionVtbl *v6; // rax
  struct IConditionVtbl *v7; // rax
  HRESULT (__stdcall *QueryInterface)(ICondition *, const IID *const, void **); // rax
  int v9; // esi
  struct IConditionVtbl *v10; // rax
  HRESULT (__stdcall *v11)(ICondition *, const IID *const, void **); // rax
  int v12; // ebx
  __int64 v13; // rax
  PCWSTR v14; // rax
  const WCHAR *v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rsi
  const WCHAR *v18; // rax
  __int64 v20; // [rsp+30h] [rbp-49h] BYREF
  __int64 v21; // [rsp+38h] [rbp-41h] BYREF
  int v22; // [rsp+40h] [rbp-39h] BYREF
  int v23; // [rsp+44h] [rbp-35h] BYREF
  int v24; // [rsp+48h] [rbp-31h] BYREF
  __int128 v25; // [rsp+50h] [rbp-29h] BYREF
  int v26; // [rsp+60h] [rbp-19h]
  __int128 v27; // [rsp+68h] [rbp-11h] BYREF
  int v28; // [rsp+78h] [rbp-1h]
  PROPVARIANT pvar; // [rsp+80h] [rbp+7h] BYREF
  PROPVARIANT propvarIn; // [rsp+98h] [rbp+1Fh] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v23 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, int *))lpVtbl->GetConditionType)(a1, &v23) >= 0 )
  {
    v6 = a2->lpVtbl;
    v22 = 0;
    if ( ((int (__fastcall *)(struct ICondition *, int *))v6->GetConditionType)(a2, &v22) >= 0 && v23 == v22 )
    {
      v24 = 0;
      v26 = 0;
      v7 = a1->lpVtbl;
      v20 = 0LL;
      memset(&propvarIn, 0, sizeof(propvarIn));
      QueryInterface = v7->QueryInterface;
      v25 = 0LL;
      v9 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))QueryInterface)(
             a1,
             &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
             &v20);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *, PROPVARIANT *))(*(_QWORD *)v20 + 128LL))(
               v20,
               &v25,
               &v24,
               &propvarIn);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      if ( v9 >= 0 )
      {
        LODWORD(v20) = 0;
        v28 = 0;
        v10 = a2->lpVtbl;
        v21 = 0LL;
        memset(&pvar, 0, sizeof(pvar));
        v11 = v10->QueryInterface;
        v27 = 0LL;
        if ( ((int (__fastcall *)(struct ICondition *, GUID *, __int64 *))v11)(
               a2,
               &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
               &v21) >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *, PROPVARIANT *))(*(_QWORD *)v21 + 128LL))(
                  v21,
                  &v27,
                  &v20,
                  &pvar);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          if ( v12 >= 0 )
          {
            if ( v26 == v28 )
            {
              v13 = v25 - v27;
              if ( (_QWORD)v25 == (_QWORD)v27 )
              {
                v13 = *((_QWORD *)&v25 + 1) - *((_QWORD *)&v27 + 1);
              }
              if ( !v13 && v24 == (_DWORD)v20 && propvarIn.vt == pvar.vt )
              {
                if ( propvarIn.vt == 8 || propvarIn.vt == 31 )
                {
                  v14 = PropVariantToStringWithDefault(&propvarIn, 0LL);
                  v15 = v14;
                  if ( v14 )
                  {
                    v16 = -1LL;
                    v17 = -1LL;
                    do
                    {
                      ++v17;
                    }
                    while ( v14[v17] );
                    v18 = PropVariantToStringWithDefault(&pvar, 0LL);
                    if ( v18 )
                    {
                      do
                      {
                        ++v16;
                      }
                      while ( v18[v16] );
                      if ( (int)v16 >= (int)v17 )
                      {
                        LODWORD(v16) = v17;
                      }
                      if ( !StrCmpNIW(v18, v15, v16) )
                      {
                        v4 = 1;
                      }
                    }
                  }
                }
                else if ( !PropVariantCompareEx(&propvarIn, &pvar, PVCU_DEFAULT, 1) )
                {
                  v4 = 1;
                }
              }
            }
            PropVariantClear(&pvar);
          }
        }
        PropVariantClear(&propvarIn);
      }
    }
  }
  return v4;
}
