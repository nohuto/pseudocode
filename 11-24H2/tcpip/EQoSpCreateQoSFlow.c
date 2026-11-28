/*
 * XREFs of EQoSpCreateQoSFlow @ 0x140173444
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B7EC (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x140173218 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F664 (EQoSDeReferenceQoSpContext.c)
 *     WPP_SF_Iqd @ 0x1401737C4 (WPP_SF_Iqd_ea_1401737C4.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall EQoSpCreateQoSFlow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // r14
  char v7; // al
  __int64 v8; // rax
  _DWORD *v9; // rcx
  int v10; // eax
  int v11; // eax
  _DWORD *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  int v16; // edi
  PDEVICE_OBJECT v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v21; // [rsp+30h] [rbp-99h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-91h] BYREF
  __int64 v23; // [rsp+40h] [rbp-89h]
  __int64 v24; // [rsp+48h] [rbp-81h]
  __int64 *v25; // [rsp+50h] [rbp-79h]
  _QWORD v26[18]; // [rsp+60h] [rbp-69h] BYREF

  v21 = a4;
  memset(v26, 0, 0x88uLL);
  v6 = 0;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 16));
  v7 = *(_BYTE *)(a3 + 40);
  LODWORD(v26[3]) = 1;
  if ( a2 )
  {
    if ( v7 )
      goto LABEL_3;
LABEL_8:
    v6 = 1;
    goto LABEL_5;
  }
  if ( v7 )
    goto LABEL_8;
LABEL_3:
  v8 = *(_QWORD *)(a3 + 64);
  if ( v8 != -1 || (v8 = *(_QWORD *)(a3 + 72), v8 != -1) )
  {
    v26[0] = v8;
    v26[1] = v8;
    v9 = &v26[10];
    v26[2] = *(_QWORD *)(a3 + 72);
    if ( v26[2] == -1LL )
      v26[2] = v8;
LABEL_11:
    if ( *(_BYTE *)(a3 + 41) == 0xFF )
      goto LABEL_15;
    goto LABEL_12;
  }
LABEL_5:
  memset(v26, 255, 24);
  v9 = &v26[10];
  if ( !v6 )
    goto LABEL_11;
LABEL_12:
  v26[10] = 0xC00000FA1LL;
  v9 = (_DWORD *)&v26[11] + 1;
  if ( v6 )
  {
    LODWORD(v26[11]) = 0;
    goto LABEL_20;
  }
  LODWORD(v26[11]) = *(unsigned __int8 *)(a3 + 41);
LABEL_15:
  v10 = *(unsigned __int8 *)(a3 + 42);
  if ( (_BYTE)v10 != 0xFF )
  {
    *v9 = 4002;
    v9[1] = 12;
    v9[2] = v10;
    v9 += 3;
  }
  v11 = *(_DWORD *)(a3 + 48);
  if ( v11 != -1 || *(_QWORD *)(a3 + 56) != -1LL )
  {
    *v9 = 5002;
    v9[1] = 12;
    v9[2] = v11;
    v12 = v9 + 3;
    *v12 = 5003;
    v12[1] = 16;
    *((_QWORD *)v12 + 1) = a2;
    v9 = v12 + 4;
  }
LABEL_20:
  if ( v9 > (_DWORD *)&v26[10] )
  {
    v26[9] = &v26[10];
    LODWORD(v26[8]) = (_DWORD)v9 - (unsigned int)&v26[10];
  }
  _InterlockedAdd((volatile signed __int32 *)(a3 + 24), 0xFFFFFFFF);
  if ( !v21 )
  {
    v21 = 0LL;
    if ( RoReferenceEx(&dword_140230040) )
    {
      v19 = *(_QWORD *)(qword_140230038 + 8);
      v24 = 0LL;
      v25 = &v21;
      v22 = v26;
      v23 = v13;
      v16 = (*(__int64 (__fastcall **)(_QWORD **))(v19 + 120))(&v22);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
      if ( v16 >= 0 )
        return v21;
    }
    else
    {
      v16 = -1073741738;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 0LL;
    }
    v18 = 11LL;
    goto LABEL_39;
  }
  if ( !RoReferenceEx(&dword_140230040) )
  {
    v16 = -1073741738;
    goto LABEL_27;
  }
  v15 = *(_QWORD *)(qword_140230038 + 8);
  v22 = v26;
  v24 = v14;
  v23 = v13;
  v16 = (*(__int64 (__fastcall **)(_QWORD **))(v15 + 128))(&v22);
  EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  if ( v16 >= 0 )
    return v21;
LABEL_27:
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
  {
    return 0LL;
  }
  v18 = 10LL;
LABEL_39:
  WPP_SF_Iqd(*((_QWORD *)v17 + 3), v18, v13, a2, a3, v16);
  return 0LL;
}
