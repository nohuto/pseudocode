/*
 * XREFs of EQoSpCreateQoSFlow
 * Callers:
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSUpdateQoSProfile
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EQoSDeReferenceQoSpContext
 *     memset
 *     RoReferenceEx
 *     RtlAcquireReadLockAtDpcLevel
 *     WPP_SF_Iqd
 */

__int64 __fastcall EQoSpCreateQoSFlow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // r14
  __int64 v7; // rdx
  char v8; // al
  __int64 v9; // rax
  _DWORD *v10; // rcx
  int v11; // eax
  int v12; // eax
  _DWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  int v18; // edi
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  unsigned __int16 v20; // dx
  __int64 v21; // rax
  __int64 v23; // [rsp+30h] [rbp-99h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-91h] BYREF
  __int64 v25; // [rsp+40h] [rbp-89h]
  __int64 v26; // [rsp+48h] [rbp-81h]
  __int64 *v27; // [rsp+50h] [rbp-79h]
  _QWORD v28[18]; // [rsp+60h] [rbp-69h] BYREF

  v23 = a4;
  memset(v28, 0, 0x88uLL);
  v6 = 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 16));
  v8 = *(_BYTE *)(a3 + 40);
  LODWORD(v28[3]) = 1;
  if ( a2 )
  {
    if ( v8 )
    {
      goto LABEL_3;
    }
LABEL_8:
    v6 = 1;
    goto LABEL_5;
  }
  if ( v8 )
  {
    goto LABEL_8;
  }
LABEL_3:
  v9 = *(_QWORD *)(a3 + 64);
  if ( v9 != -1 || (v9 = *(_QWORD *)(a3 + 72), v9 != -1) )
  {
    v28[0] = v9;
    v28[1] = v9;
    v7 = *(_QWORD *)(a3 + 72);
    v10 = &v28[10];
    v28[2] = v7;
    if ( v7 == -1 )
    {
      v28[2] = v9;
    }
LABEL_11:
    if ( *(_BYTE *)(a3 + 41) == 0xFF )
    {
      goto LABEL_15;
    }
    goto LABEL_12;
  }
LABEL_5:
  memset(v28, 255, 24);
  v10 = &v28[10];
  if ( !v6 )
  {
    goto LABEL_11;
  }
LABEL_12:
  v28[10] = 0xC00000FA1LL;
  v10 = (_DWORD *)&v28[11] + 1;
  if ( v6 )
  {
    LODWORD(v28[11]) = 0;
    goto LABEL_20;
  }
  LODWORD(v28[11]) = *(unsigned __int8 *)(a3 + 41);
LABEL_15:
  v11 = *(unsigned __int8 *)(a3 + 42);
  if ( (_BYTE)v11 != 0xFF )
  {
    *v10 = 4002;
    v10[1] = 12;
    v10[2] = v11;
    v10 += 3;
  }
  v12 = *(_DWORD *)(a3 + 48);
  if ( v12 != -1 || *(_QWORD *)(a3 + 56) != -1LL )
  {
    *v10 = 5002;
    v10[1] = 12;
    v10[2] = v12;
    v13 = v10 + 3;
    *v13 = 5003;
    v13[1] = 16;
    *((_QWORD *)v13 + 1) = a2;
    v10 = v13 + 4;
  }
LABEL_20:
  if ( v10 > (_DWORD *)&v28[10] )
  {
    v28[9] = &v28[10];
    LODWORD(v28[8]) = (_DWORD)v10 - (unsigned int)&v28[10];
  }
  _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 0xFFFFFFFF);
  v14 = LODWORD(v28[8]) + 80LL;
  if ( !v23 )
  {
    v23 = 0LL;
    if ( RoReferenceEx(&dword_140230040, v7, v14) )
    {
      v21 = *(_QWORD *)(qword_140230038 + 8);
      v26 = 0LL;
      v27 = &v23;
      v24 = v28;
      v25 = v15;
      v18 = (*(__int64 (__fastcall **)(_QWORD **))(v21 + 120))(&v24);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
      if ( v18 >= 0 )
      {
        return v23;
      }
    }
    else
    {
      v18 = -1073741738;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 0LL;
    }
    v20 = 11;
    goto LABEL_39;
  }
  if ( !RoReferenceEx(&dword_140230040, v7, v14) )
  {
    v18 = -1073741738;
    goto LABEL_27;
  }
  v17 = *(_QWORD *)(qword_140230038 + 8);
  v24 = v28;
  v26 = v16;
  v25 = v15;
  v18 = (*(__int64 (__fastcall **)(_QWORD **))(v17 + 128))(&v24);
  EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  if ( v18 >= 0 )
  {
    return v23;
  }
LABEL_27:
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || WPP_GLOBAL_Control->Level < 2u
    || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
  {
    return 0LL;
  }
  v20 = 10;
LABEL_39:
  WPP_SF_Iqd(v19->Logger, v20, v15, a2, a3, v18);
  return 0LL;
}
