/*
 * XREFs of ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z
 * Callers:
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ
 * Callees:
 *     ?_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetReconcilerClsid(struct IShellItem **a1, unsigned __int64 a2, struct _GUID *a3)
{
  __int64 result; // rax
  GUID v7; // xmm6
  unsigned __int64 v8; // rbx
  __int64 v9; // rbp
  unsigned __int64 v10; // rsi
  struct IShellItem *v11; // rcx
  struct _GUID v12; // [rsp+20h] [rbp-58h] BYREF

  result = 2147942487LL;
  *a3 = GUID_NULL;
  if ( a2 )
  {
    v7 = GUID_NULL;
    result = 0LL;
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
          return result;
        }
        v11 = a1[v8];
        v12 = 0LL;
        result = _GetReconcilerCLSIDForItem(v11, &v12);
        if ( (int)result >= 0 )
        {
          break;
        }
LABEL_7:
        ++v8;
        if ( (_DWORD)result )
        {
          return result;
        }
      }
      if ( !v8 )
      {
        v7 = v12;
        v9 = *(_QWORD *)&v12.Data1;
        v10 = _mm_srli_si128((__m128i)v12, 8).m128i_u64[0];
        goto LABEL_7;
      }
      result = v9 - *(_QWORD *)&v12.Data1;
      if ( v9 == *(_QWORD *)&v12.Data1 )
      {
        result = v10 - *(_QWORD *)v12.Data4;
      }
      if ( result )
      {
        return 2147500034LL;
      }
      ++v8;
    }
  }
  return result;
}
