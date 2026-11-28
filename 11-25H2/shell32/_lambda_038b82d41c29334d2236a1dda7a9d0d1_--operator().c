/*
 * XREFs of _lambda_038b82d41c29334d2236a1dda7a9d0d1_::operator() @ 0x180441134
 * Callers:
 *     ?HasFilterStatesChanged@CFilterControl@@AEBA_NXZ @ 0x180441C48 (-HasFilterStatesChanged@CFilterControl@@AEBA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_038b82d41c29334d2236a1dda7a9d0d1_::operator()(_QWORD *a1)
{
  __int64 v2; // r14
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // edi
  bool *v7; // rsi
  __int64 *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-18h] BYREF
  int v14; // [rsp+3Ch] [rbp-14h] BYREF
  int v15; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v13 = 0;
  v2 = *a1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(*a1 + 136LL) + 24LL))(
         *(_QWORD *)(*a1 + 136LL),
         &v13);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = 0;
    v7 = (bool *)a1[1];
    if ( !*v7 )
    {
      while ( 1 )
      {
        if ( v6 >= v13 )
          return 0LL;
        v12 = 0LL;
        v8 = *(__int64 **)(v2 + 136);
        v9 = *v8;
        v12 = 0LL;
        v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v9 + 32))(
                v8,
                v6,
                &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                &v12);
        v4 = v10;
        if ( v10 < 0 )
        {
          v11 = 1573LL;
          goto LABEL_14;
        }
        v15 = 0;
        v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 40LL))(v12, &v15);
        v4 = v10;
        if ( v10 < 0 )
          break;
        v14 = 0;
        v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 48LL))(v12, &v14);
        v4 = v10;
        if ( v10 < 0 )
        {
          v11 = 1578LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v11,
            (int)"shell\\shell32\\filtercontrol.cpp",
            (const char *)(unsigned int)v10);
          wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v12);
          return v4;
        }
        *v7 = v15 != v14;
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v12);
        ++v6;
        if ( *v7 )
          return 0LL;
      }
      v11 = 1576LL;
      goto LABEL_14;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x621,
      (int)"shell\\shell32\\filtercontrol.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
