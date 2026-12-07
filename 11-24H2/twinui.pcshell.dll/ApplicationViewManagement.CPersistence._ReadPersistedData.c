/*
 * XREFs of ?_ReadPersistedData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEAXK@Z
 * Callers:
 *     _lambda_0067f30f54eb0de3635ee7c500c831b5_::operator()
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall ApplicationViewManagement::CPersistence::_ReadPersistedData(
        HKEY *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        void *a4,
        DWORD a5)
{
  HKEY v5; // rcx
  unsigned int v6; // ebx
  unsigned __int32 ValueW; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = *this;
  if ( !v5 )
  {
    v9 = -2144927145;
    v10 = 113LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\persistence.cpp",
      (const char *)v9);
    return v9;
  }
  v6 = a5;
  v12 = a5;
  ValueW = RegGetValueW(v5, a2, a3, 8u, 0LL, a4, &v12);
  if ( ValueW == 2 )
  {
    return 2147942402LL;
  }
  if ( ValueW )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             127LL,
             (__int64)"pcshell\\twinui\\appviewmanager\\lib\\persistence.cpp",
             (const char *)ValueW);
  }
  if ( v6 != v12 )
  {
    v9 = -2147024883;
    v10 = 129LL;
    goto LABEL_7;
  }
  return 0LL;
}
