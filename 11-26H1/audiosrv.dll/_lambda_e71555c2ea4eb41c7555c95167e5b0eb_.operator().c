/*
 * XREFs of _lambda_e71555c2ea4eb41c7555c95167e5b0eb_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e71555c2ea4eb41c7555c95167e5b0eb__bool_ISaDeviceProxy___::_Do_call
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     WPP_SF_qDD
 *     WPP_SF_qdd
 *     WPP_SF_qdddd
 *     WPP_SF_qii
 */

char __fastcall lambda_e71555c2ea4eb41c7555c95167e5b0eb_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rbx
  int v10; // ebx
  __int64 v11; // rax
  unsigned __int16 *v12; // rbx
  size_t v13; // rsi
  const void *v14; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // [rsp+20h] [rbp-48h]
  int v22; // [rsp+20h] [rbp-48h]
  int v23; // [rsp+20h] [rbp-48h]
  int v24; // [rsp+28h] [rbp-40h]
  int v25; // [rsp+28h] [rbp-40h]
  int v26; // [rsp+28h] [rbp-40h]
  int v27; // [rsp+30h] [rbp-38h]
  int v28; // [rsp+38h] [rbp-30h]
  _BYTE v29[16]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(*a1 + 32);
  if ( v4 == (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2) )
  {
    v8 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 40LL))(a2, v29);
    v9 = *a1;
    if ( *(_QWORD *)(*a1 + 48) == *v8 && *(_QWORD *)(v9 + 56) == v8[1] )
    {
      v10 = *(_DWORD *)(v9 + 8);
      if ( v10 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL))(a2) )
      {
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
        v12 = *(unsigned __int16 **)(*a1 + 16);
        v13 = v12[8] + 18LL;
        if ( v13 == *(unsigned __int16 *)(v11 + 16) + 18LL )
        {
          v14 = (const void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
          if ( !memcmp_0(v12, v14, v13) )
          {
            return 1;
          }
        }
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v16 = *(_QWORD *)(*a1 + 16);
          v28 = *(unsigned __int16 *)(v16 + 2);
          v27 = *(_DWORD *)(v16 + 4);
          v25 = *(unsigned __int16 *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2) + 2);
          v22 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2) + 4);
          WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v17, v18, a2, v22, v25, v27, v28);
        }
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v24 = v10;
        v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 96LL))(a2);
        WPP_SF_qdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_401f86b9cc1d325f8e48092f944d556b_Traceguids,
          a2,
          v21,
          v24);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v26 = *(_DWORD *)(v9 + 48);
      v23 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 40LL))(a2, v29);
      WPP_SF_qDD(*((_QWORD *)WPP_GLOBAL_Control + 2), v19, v20, a2, v23, v26);
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
    WPP_SF_qii(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, a2, v5, v4);
  }
  return 0;
}
