/*
 * XREFs of ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x18053FEB4
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803799E0 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x18037BEFC (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1805404C0 (-_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 */

int __fastcall GetReconcilerClsid(struct IShellItem **a1, unsigned __int64 a2, struct _GUID *a3)
{
  unsigned __int64 v6; // rax
  GUID v7; // xmm6
  unsigned __int64 v8; // rbx
  __int64 v9; // rbp
  unsigned __int64 v10; // rsi
  struct IShellItem *v11; // rcx
  struct _GUID v13; // [rsp+20h] [rbp-58h] BYREF

  LODWORD(v6) = -2147024809;
  *a3 = GUID_NULL;
  if ( a2 )
  {
    v7 = GUID_NULL;
    LODWORD(v6) = 0;
    v8 = 0LL;
    v9 = *(_QWORD *)&GUID_NULL.Data1;
    v10 = _mm_srli_si128((__m128i)GUID_NULL, 8).m128i_u64[0];
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v8 >= a2 )
        {
          *a3 = v7;
          return v6;
        }
        v11 = a1[v8];
        v13 = 0LL;
        LODWORD(v6) = _GetReconcilerCLSIDForItem(v11, &v13);
        if ( (v6 & 0x80000000) == 0LL )
          break;
LABEL_7:
        ++v8;
        if ( (_DWORD)v6 )
          return v6;
      }
      if ( !v8 )
      {
        v7 = v13;
        v9 = *(_QWORD *)&v13.Data1;
        v10 = _mm_srli_si128((__m128i)v13, 8).m128i_u64[0];
        goto LABEL_7;
      }
      v6 = v9 - *(_QWORD *)&v13.Data1;
      if ( v9 == *(_QWORD *)&v13.Data1 )
        v6 = v10 - *(_QWORD *)v13.Data4;
      if ( v6 )
      {
        LODWORD(v6) = -2147467262;
        return v6;
      }
      ++v8;
    }
  }
  return v6;
}
