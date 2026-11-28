/*
 * XREFs of DispatchPdoUrbSelectConfiguration @ 0x1400094CC
 * Callers:
 *     DispatchPdoUrb @ 0x140007F90 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     WPP_RECORDER_SF_qdd @ 0x140002670 (WPP_RECORDER_SF_qdd.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcDecrementPendingCount @ 0x140007570 (UsbcDecrementPendingCount.c)
 *     UsbcCompleteIrp @ 0x140008730 (UsbcCompleteIrp.c)
 *     GetEndpointPriority @ 0x140009EB8 (GetEndpointPriority.c)
 *     SendSelectInterfaceUrb @ 0x14000A638 (SendSelectInterfaceUrb.c)
 *     WPP_RECORDER_SF_DDD @ 0x14000A8C0 (WPP_RECORDER_SF_DDD.c)
 *     WPP_RECORDER_SF_qqdd @ 0x14000AFB4 (WPP_RECORDER_SF_qqdd.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000C5B8 (WPP_RECORDER_SF_qqd.c)
 *     memmove @ 0x140014FC0 (memmove.c)
 */

__int64 __fastcall DispatchPdoUrbSelectConfiguration(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // ebx
  unsigned int v4; // r11d
  __int64 v5; // rdx
  __int64 v7; // r13
  _IO_SECURITY_CONTEXT *SecurityContext; // r15
  __int64 SecurityQos_low; // rax
  char *v10; // rcx
  unsigned int *p_DesiredAccess; // r14
  __int64 v12; // rax
  unsigned int v13; // r8d
  __int64 i; // rcx
  _QWORD *v15; // r10
  int v16; // r9d
  __int64 v17; // rax
  char v18; // cl
  int v19; // edx
  __int64 j; // rbp
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned __int16 v23; // bx
  _WORD *v24; // rdx
  char v26; // al
  int v27; // r9d
  __int16 v28; // cx
  int v29; // r9d
  unsigned int *v30; // rbp
  unsigned int v31; // r15d
  _DWORD *v32; // rbp
  __int64 v33; // rdx
  unsigned int v34; // eax
  int v35; // [rsp+20h] [rbp-A8h]
  __int64 v36; // [rsp+30h] [rbp-98h]
  __int64 v37; // [rsp+38h] [rbp-90h]
  _QWORD *v38; // [rsp+50h] [rbp-78h]
  __int64 v39; // [rsp+58h] [rbp-70h]
  _IO_SECURITY_CONTEXT *v40; // [rsp+60h] [rbp-68h]
  __int64 v41; // [rsp+68h] [rbp-60h]
  char *v42; // [rsp+70h] [rbp-58h]
  __int64 v43; // [rsp+78h] [rbp-50h]
  unsigned int v44; // [rsp+D0h] [rbp+8h]
  unsigned int v46; // [rsp+E0h] [rbp+18h] BYREF
  unsigned int v47; // [rsp+E8h] [rbp+20h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v44 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 240);
  v7 = *(_QWORD *)(a1 + 232);
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  v43 = v5;
  v41 = v7;
  v40 = SecurityContext;
  if ( !SecurityContext[1].SecurityQos )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v7 + 1376),
        4u,
        1u,
        0xFu,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224));
    goto LABEL_26;
  }
  SecurityQos_low = LOWORD(SecurityContext->SecurityQos);
  if ( (unsigned int)SecurityQos_low < 0x40 )
  {
    v3 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(v7 + 1376),
        v5,
        8,
        16,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224),
        SecurityQos_low);
      goto LABEL_49;
    }
  }
  else
  {
    v10 = (char *)SecurityContext + SecurityQos_low;
    v42 = (char *)SecurityContext + SecurityQos_low;
    p_DesiredAccess = &SecurityContext[1].DesiredAccess;
    while ( 2 )
    {
      if ( p_DesiredAccess >= (unsigned int *)v10 )
        goto LABEL_25;
      v12 = *(unsigned __int16 *)p_DesiredAccess;
      if ( (unsigned __int16)v12 >= 0x18u && (char *)p_DesiredAccess + v12 <= v10 )
      {
        v5 = *(_QWORD *)(v5 + 8);
        if ( v5 )
        {
          v13 = *(_DWORD *)(a1 + 12);
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= v13 )
            {
              v3 = -1073741811;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_31;
              v29 = 18;
              goto LABEL_48;
            }
            v15 = *(_QWORD **)(v5 + 8 * i);
            v16 = *((unsigned __int8 *)p_DesiredAccess + 2);
            v38 = v15;
            v17 = v15[1];
            if ( *(_BYTE *)(v17 + 2) == (_BYTE)v16 )
              break;
          }
          v18 = *(_BYTE *)(v17 + 3);
          v19 = *((unsigned __int8 *)p_DesiredAccess + 3);
          v47 = v4 + 1;
          if ( v18 != (_BYTE)v19 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_DDD(*(_QWORD *)(v7 + 1376), v19, v13, v16, v35, v16, v18, v19);
            v23 = 24 * *((_WORD *)p_DesiredAccess + 8) + 56;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v26 = *((_BYTE *)p_DesiredAccess + 2);
              v27 = 20;
              LOBYTE(v28) = *((_BYTE *)p_DesiredAccess + 3);
              LOBYTE(v19) = 4;
LABEL_41:
              WPP_RECORDER_SF_qqdd(
                *(_QWORD *)(v7 + 1376),
                v19,
                v13,
                v27,
                v35,
                *(_QWORD *)(a1 + 224),
                (char)SecurityContext,
                v28,
                v26);
            }
            goto LABEL_19;
          }
          v44 = *(_DWORD *)(v17 + 16);
          if ( *(unsigned __int16 *)p_DesiredAccess >= 24 * (v44 + 1) )
          {
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              if ( (unsigned int)j >= v44 )
              {
                v24 = (_WORD *)v15[1];
                if ( *(_WORD *)p_DesiredAccess >= *v24 )
                {
                  memmove(p_DesiredAccess, v24, (unsigned __int16)*v24);
                  goto LABEL_21;
                }
                v3 = -1073741811;
                if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  goto LABEL_31;
                LODWORD(v37) = (unsigned __int16)*v24;
                LODWORD(v36) = *(unsigned __int16 *)p_DesiredAccess;
                WPP_RECORDER_SF_qdd(
                  *(_QWORD *)(v7 + 1376),
                  2u,
                  8u,
                  0x19u,
                  (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
                  *(_QWORD *)(a1 + 224),
                  v36,
                  v37);
                goto LABEL_49;
              }
              v21 = 3 * j;
              v39 = 3 * j;
              if ( (p_DesiredAccess[6 * j + 11] & 1) != 0 )
                break;
              v22 = *v15;
              v46 = 0;
              if ( (int)GetEndpointPriority(a1, v22, (unsigned int)j, &v46) >= 0 )
              {
                v23 = 24 * v44 + 56;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v19) = 2;
                  WPP_RECORDER_SF_qqd(
                    *(_QWORD *)(v7 + 1376),
                    v19,
                    1,
                    24,
                    (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
                    *(_QWORD *)(a1 + 224),
                    (char)SecurityContext,
                    BYTE2(p_DesiredAccess[6 * j + 6]));
                }
                goto LABEL_19;
              }
              v15 = v38;
              v3 = 0;
            }
            v30 = &p_DesiredAccess[6 * j];
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_D(
                *(_QWORD *)(v7 + 1376),
                2u,
                8u,
                0x16u,
                (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids);
              v21 = v39;
            }
            v23 = 24 * v44 + 56;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v26 = BYTE2(p_DesiredAccess[2 * v21 + 6]);
              v27 = 23;
              v28 = *((_WORD *)v30 + 12);
              LOBYTE(v19) = 2;
              goto LABEL_41;
            }
LABEL_19:
            v46 = 0;
            if ( v44 )
            {
              v31 = v46;
              v32 = p_DesiredAccess + 11;
              do
              {
                v33 = *v38;
                v46 = 0;
                if ( (int)GetEndpointPriority(a1, v33, v31, &v46) >= 0 )
                {
                  switch ( v46 )
                  {
                    case 1u:
                      *v32 |= 0x10u;
                      break;
                    case 2u:
                      *v32 |= 0x20u;
                      break;
                    case 3u:
                      *v32 |= 0x30u;
                      break;
                  }
                }
                ++v31;
                v32 += 6;
              }
              while ( v31 < v44 );
              SecurityContext = v40;
              v7 = v41;
            }
            v3 = SendSelectInterfaceUrb(v23, p_DesiredAccess, a1, v38);
LABEL_21:
            v4 = v47;
            if ( v47 < *(_DWORD *)(a1 + 12) )
            {
              v10 = v42;
              p_DesiredAccess = (unsigned int *)((char *)p_DesiredAccess + *(unsigned __int16 *)p_DesiredAccess);
              v5 = v43;
              continue;
            }
            goto LABEL_25;
          }
          v3 = -1073741811;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_31;
          LODWORD(v37) = 24 * (v44 + 1);
          LODWORD(v36) = *(unsigned __int16 *)p_DesiredAccess;
          WPP_RECORDER_SF_qdd(
            *(_QWORD *)(v7 + 1376),
            2u,
            8u,
            0x15u,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224),
            v36,
            v37);
          goto LABEL_49;
        }
LABEL_25:
        if ( v3 >= 0 )
        {
LABEL_26:
          SecurityContext[1].AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(a1 + 232) + 72LL);
          goto LABEL_27;
        }
LABEL_49:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v5) = 2;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(v7 + 1376),
            v5,
            8,
            26,
            (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
            *(_QWORD *)(a1 + 224),
            v3);
        }
LABEL_27:
        if ( v3 == 0x80000000 )
          goto LABEL_34;
        goto LABEL_31;
      }
      break;
    }
    v3 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = 17;
LABEL_48:
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(v7 + 1376), v5, 8, v29, (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids);
      goto LABEL_49;
    }
  }
LABEL_31:
  if ( v3 == -1073741811 )
  {
    HIDWORD(SecurityContext->SecurityQos) = -2147482880;
  }
  else if ( v3 )
  {
    v34 = 0x40000000;
    if ( v3 != 259 )
      v34 = 0x80000000;
    HIDWORD(SecurityContext->SecurityQos) = v34;
  }
  else
  {
    HIDWORD(SecurityContext->SecurityQos) = 0;
  }
LABEL_34:
  UsbcCompleteIrp(*(_QWORD *)(a1 + 232), v3, a2);
  UsbcDecrementPendingCount(v7, (__int64)a2);
  return (unsigned int)v3;
}
