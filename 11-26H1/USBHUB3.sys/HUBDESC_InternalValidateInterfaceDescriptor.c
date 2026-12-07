/*
 * XREFs of HUBDESC_InternalValidateInterfaceDescriptor
 * Callers:
 *     HUBDESC_ValidateConfigurationDescriptorSet
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_InternalValidateLastInterface
 *     HUBDESC_ShouldEnforceWin8ValidationImmutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 */

char __fastcall HUBDESC_InternalValidateInterfaceDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // rdi
  unsigned int v9; // eax
  int v10; // ebp
  char v11; // r12
  int v12; // r13d
  unsigned int v13; // ebp
  unsigned int v14; // r10d
  __int64 v15; // r8
  GUID *MessageGuid; // r8
  int v17; // r10d
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r12
  bool v20; // bp
  bool v21; // r14
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r8
  unsigned __int8 v26; // al
  __int64 v28; // [rsp+28h] [rbp-60h]
  __int64 v29; // [rsp+30h] [rbp-58h]
  __int64 v30; // [rsp+38h] [rbp-50h]
  int v31; // [rsp+50h] [rbp-38h] BYREF

  v31 = 0;
  v5 = a4;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v5 = &v31;
  }
  v9 = *a1;
  v10 = *(_DWORD *)(a2 + 72);
  v11 = 1;
  *a3 = v9;
  v12 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v13 = v10 - v12;
  LOBYTE(v14) = 9;
  if ( (unsigned __int8)v9 >= 9u )
  {
    goto LABEL_16;
  }
  (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(
    *(_QWORD *)(a2 + 40),
    99LL,
    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  if ( v13 >= 9 )
  {
    *a3 = 9;
  }
  if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
  {
    *v5 = 2;
  }
  if ( (unsigned int)v15 >= v14 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(
        AutoLogContext,
        2u,
        5u,
        0x75u,
        &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
        *a1,
        v12,
        v14,
        v15);
      LOBYTE(v14) = 9;
    }
LABEL_16:
    if ( *a1 > (unsigned __int8)v14 )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v30) = v17;
        LODWORD(v29) = v12;
        LODWORD(v28) = *a1;
        WPP_RECORDER_SF_DDD(AutoLogContext, 2u, (__int64)MessageGuid, 0x76u, MessageGuid, v28, v29, v30);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 98LL);
    }
    if ( *a3 <= v13 )
    {
      v18 = a1[2];
      v19 = a1[3];
      v20 = (*(_DWORD *)(a2 + 256) & 1) == 0 || (_BYTE)v18 != *(_BYTE *)(a2 + 80);
      v21 = !(*(_BYTE *)(a2 + 256) & 1);
      HUBDESC_InternalValidateLastInterface(a2, v5, AutoLogContext);
      if ( *v5 != 1 )
      {
        if ( v20 )
        {
          if ( _bittest64(*(const signed __int64 **)(a2 + 216), v18) )
          {
            if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v29) = v18;
              LODWORD(v28) = v12;
              WPP_RECORDER_SF_dD(
                AutoLogContext,
                2u,
                5u,
                0x78u,
                &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                v28,
                v29);
            }
            (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 103LL);
          }
          if ( !v21 && *(_BYTE *)(a2 + 80) > (unsigned __int8)v18 )
          {
            if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v30) = *(unsigned __int8 *)(a2 + 80);
              LODWORD(v29) = v18;
              LODWORD(v28) = v12;
              WPP_RECORDER_SF_DDD(
                AutoLogContext,
                2u,
                v22,
                0x79u,
                &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                v28,
                v29,
                v30);
            }
            (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 106LL);
          }
          if ( (_BYTE)v19 )
          {
            if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v30) = v19;
              LODWORD(v29) = v18;
              LODWORD(v28) = v12;
              WPP_RECORDER_SF_DDD(
                AutoLogContext,
                2u,
                v23,
                0x7Au,
                &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                v28,
                v29,
                v30);
            }
            (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 104LL);
          }
          RtlClearAllBits((PRTL_BITMAP)(a2 + 88));
          RtlSetBit((PRTL_BITMAP)(a2 + 208), v18);
          *(_BYTE *)(a2 + 80) = v18;
          ++*(_WORD *)(a2 + 202);
        }
        else
        {
          if ( _bittest64(*(const signed __int64 **)(a2 + 96), v19) )
          {
            if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v30) = v18;
              LODWORD(v29) = v12;
              LODWORD(v28) = v19;
              WPP_RECORDER_SF_DDD(
                AutoLogContext,
                2u,
                v24,
                0x7Bu,
                &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                v28,
                v29,
                v30);
            }
            (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 101LL);
          }
          if ( *(_BYTE *)(a2 + 81) >= (unsigned __int8)v19 )
          {
            if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
            {
              *v5 = 2;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v30) = *(unsigned __int8 *)(a2 + 81);
              LODWORD(v29) = v19;
              LODWORD(v28) = v12;
              WPP_RECORDER_SF_DDD(
                AutoLogContext,
                2u,
                v25,
                0x7Cu,
                &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
                v28,
                v29,
                v30);
            }
            (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 105LL);
          }
        }
        RtlClearAllBits((PRTL_BITMAP)(a2 + 136));
        *(_BYTE *)(a2 + 185) = 0;
        v26 = a1[4];
        *(_DWORD *)(a2 + 256) &= ~2u;
        *(_BYTE *)(a2 + 184) = v26;
        RtlSetBit((PRTL_BITMAP)(a2 + 88), v19);
        *(_BYTE *)(a2 + 81) = v19;
      }
      v11 = 1;
    }
    else
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) || *(_BYTE *)(a2 + 13) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = v12;
        WPP_RECORDER_SF_d(AutoLogContext, 2u, 5u, 0x77u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v28);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 100LL);
    }
LABEL_75:
    if ( !*v5 )
    {
      return v11;
    }
    goto LABEL_76;
  }
  *v5 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(AutoLogContext, 2u, v15, 0x74u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, *a1, v12, v14);
    goto LABEL_75;
  }
LABEL_76:
  v11 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(AutoLogContext, 2u, 5u, 0x7Du, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v11;
}
