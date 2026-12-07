/*
 * XREFs of _lambda_1252149d2c262e44d0c5f3c4ee89db1d_::operator()
 * Callers:
 *     ?ActivateAPOs@CPipeInstance@@AEAAJ_K@Z
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_1252149d2c262e44d0c5f3c4ee89db1d_::operator()(__int64 a1)
{
  bool v2; // zf
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(__int64, __int64, __int64, _QWORD, int); // rax
  int v8; // r15d
  __int64 *v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 *v13; // rcx
  char *v14; // [rsp+28h] [rbp-90h]
  int v15; // [rsp+30h] [rbp-88h]
  int v16; // [rsp+38h] [rbp-80h]
  int v17; // [rsp+40h] [rbp-78h]
  int v18; // [rsp+48h] [rbp-70h]
  int v19; // [rsp+50h] [rbp-68h]
  int v20; // [rsp+58h] [rbp-60h]
  int v21; // [rsp+60h] [rbp-58h]
  int v22; // [rsp+68h] [rbp-50h]
  int v23; // [rsp+70h] [rbp-48h]
  int v24; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = *(_DWORD *)(*(_QWORD *)a1 + 12LL) == 1;
  v3 = *(__int64 **)(a1 + 16);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 152LL);
  v5 = *v3;
  v6 = **(_QWORD **)(a1 + 8);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int))(*(_QWORD *)v4 + 56LL);
  if ( v2 )
  {
    v8 = v7(v4, v6, v5, 0LL, 1);
    if ( v8 < 0 )
    {
      v9 = *(__int64 **)(a1 + 24);
      v10 = *v9;
      v24 = *(unsigned __int8 *)(*v9 + 23);
      v11 = 3095LL;
      v23 = *(unsigned __int8 *)(*v9 + 22);
      v22 = *(unsigned __int8 *)(*v9 + 21);
      v21 = *(unsigned __int8 *)(*v9 + 20);
      v20 = *(unsigned __int8 *)(*v9 + 19);
      v19 = *(unsigned __int8 *)(*v9 + 18);
      v18 = *(unsigned __int8 *)(*v9 + 17);
      v17 = *(unsigned __int8 *)(*v9 + 16);
      v16 = *(unsigned __int16 *)(*v9 + 14);
      v15 = *(unsigned __int16 *)(*v9 + 12);
LABEL_4:
      LODWORD(v14) = *(_DWORD *)(v10 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v11,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
        (const char *)(unsigned int)v8,
        (int)"Activate failed for {%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
        v14,
        v15,
        v16,
        v17,
        v18,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24);
      return (unsigned int)v8;
    }
  }
  else
  {
    v8 = v7(v4, v6, v5, 0LL, 0);
    if ( v8 < 0 )
    {
      v13 = *(__int64 **)(a1 + 24);
      v10 = *v13;
      v24 = *(unsigned __int8 *)(*v13 + 23);
      v11 = 3100LL;
      v23 = *(unsigned __int8 *)(*v13 + 22);
      v22 = *(unsigned __int8 *)(*v13 + 21);
      v21 = *(unsigned __int8 *)(*v13 + 20);
      v20 = *(unsigned __int8 *)(*v13 + 19);
      v19 = *(unsigned __int8 *)(*v13 + 18);
      v18 = *(unsigned __int8 *)(*v13 + 17);
      v17 = *(unsigned __int8 *)(*v13 + 16);
      v16 = *(unsigned __int16 *)(*v13 + 14);
      v15 = *(unsigned __int16 *)(*v13 + 12);
      goto LABEL_4;
    }
  }
  return 0LL;
}
