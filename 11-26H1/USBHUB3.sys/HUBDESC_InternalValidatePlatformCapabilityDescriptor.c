/*
 * XREFs of HUBDESC_InternalValidatePlatformCapabilityDescriptor
 * Callers:
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ShouldEnforceWin8ValidationImmutable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 */

char __fastcall HUBDESC_InternalValidatePlatformCapabilityDescriptor(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        PVOID AutoLogContext)
{
  int *v5; // r14
  unsigned int *v6; // rax
  unsigned __int8 *v8; // rdi
  const GUID *v9; // r8
  PVOID v10; // r15
  char v11; // si
  int v12; // r12d
  unsigned int v13; // r13d
  __int64 v14; // r8
  GUID *MessageGuid; // r8
  __int64 v16; // rdx
  USHORT v17; // r9
  unsigned __int64 v18; // r12
  bool v19; // zf
  unsigned int v20; // r12d
  unsigned __int8 *v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // r13d
  __int64 v24; // rdx
  unsigned __int8 *v25; // rcx
  unsigned int v26; // eax
  ULONG *v27; // r13
  ULONG v28; // edx
  __int64 v29; // rax
  __int64 v31; // [rsp+28h] [rbp-A0h]
  unsigned __int8 *v32; // [rsp+50h] [rbp-78h]
  unsigned __int8 *v33; // [rsp+58h] [rbp-70h]
  __int64 v34; // [rsp+60h] [rbp-68h]
  __int64 v35; // [rsp+68h] [rbp-60h]
  unsigned int v36; // [rsp+70h] [rbp-58h]
  unsigned int v38; // [rsp+D0h] [rbp+8h]
  ULONG v39; // [rsp+D8h] [rbp+10h]
  int v41; // [rsp+E8h] [rbp+20h] BYREF

  v41 = 0;
  v5 = a4;
  v6 = a3;
  v8 = a1;
  if ( a4 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      *a4 = 0;
    }
  }
  else
  {
    v5 = &v41;
  }
  v9 = &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids;
  v10 = AutoLogContext;
  v11 = 1;
  v12 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v13 = *(_DWORD *)(a2 + 72) - v12;
  if ( *a1 >= 0x14u )
  {
LABEL_10:
    if ( *v6 > v13 )
    {
      if ( HUBDESC_ShouldEnforceWin8ValidationImmutable(a2) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v31) = v12;
        WPP_RECORDER_SF_d(v10, 2u, 5u, 0x9Au, MessageGuid, v31);
      }
      v16 = 253LL;
      goto LABEL_16;
    }
    if ( v8[3] )
    {
      if ( *(_BYTE *)(a2 + 15) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v31) = v8[3];
        WPP_RECORDER_SF_d(v10, 2u, 5u, 0x9Bu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v31);
      }
      (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(*(_QWORD *)(a2 + 40), 195LL, v9);
    }
    if ( *(_QWORD *)(v8 + 4) == *(_QWORD *)&GUID_NULL.Data1 && *(_QWORD *)(v8 + 12) == *(_QWORD *)GUID_NULL.Data4 )
    {
      *v5 = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(v10, 2u, 5u, 0x9Cu, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
      }
      v16 = 196LL;
      goto LABEL_16;
    }
    if ( *(_QWORD *)(v8 + 4) == *(_QWORD *)&GUID_USB_MSOS20_PLATFORM_CAPABILITY_ID.Data1
      && *(_QWORD *)(v8 + 12) == *(_QWORD *)GUID_USB_MSOS20_PLATFORM_CAPABILITY_ID.Data4 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 80) + 48LL) )
      {
        *v5 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(v10, 2u, 5u, 0x9Du, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
        }
        v16 = 197LL;
        goto LABEL_16;
      }
      if ( *v8 < 0x1Cu )
      {
        *v5 = 1;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_41:
          v16 = 198LL;
          goto LABEL_16;
        }
        v17 = 158;
LABEL_40:
        LODWORD(v31) = *v8;
        WPP_RECORDER_SF_d(v10, 2u, 5u, v17, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v31);
        goto LABEL_41;
      }
      if ( ((*v8 - 4) & 7) != 0 )
      {
        *v5 = 1;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_41;
        }
        v17 = 159;
        goto LABEL_40;
      }
      v39 = 0;
      v18 = ((unsigned __int64)*v8 - 28) >> 3;
      v19 = (_DWORD)v18 == -1;
      v20 = v18 + 1;
      v36 = v20;
      if ( v19 )
      {
        goto LABEL_64;
      }
      v21 = v8 + 20;
      v22 = v20;
      v32 = v8 + 20;
      v23 = 1;
      v35 = v20;
      do
      {
        if ( v23 < v20 )
        {
          v24 = v20 - v23;
          v34 = (unsigned int)v24;
          v25 = &v8[8 * v23 + 20];
          v33 = v25;
          do
          {
            if ( *(_DWORD *)v25 == *(_DWORD *)v32 )
            {
              *v5 = 1;
              *(_QWORD *)(*(_QWORD *)(a2 + 80) + 48LL) = 0LL;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v31) = *(_DWORD *)v32;
                WPP_RECORDER_SF_d(v10, 2u, 5u, 0xA0u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v31);
              }
              (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(*(_QWORD *)(a2 + 40), 199LL, v9);
              v25 = v33;
              v24 = v34;
            }
            v25 += 8;
            --v24;
            v33 = v25;
            v34 = v24;
          }
          while ( v24 );
          v8 = a1;
          v20 = v36;
          v21 = v32;
          v22 = v35;
        }
        v21 += 8;
        ++v23;
        --v22;
        v32 = v21;
        v35 = v22;
      }
      while ( v22 );
      v26 = 0;
      v27 = (ULONG *)(v8 + 20);
      v38 = 0;
      v28 = 0;
      do
      {
        if ( *v27 > v28 )
        {
          if ( RtlIsNtDdiVersionAvailable(*v27) )
          {
            v28 = *v27;
            v39 = *v27;
            *(_QWORD *)(*(_QWORD *)(a2 + 80) + 48LL) = &v8[8 * v38 + 20];
          }
          else
          {
            v28 = v39;
          }
          v26 = v38;
        }
        ++v26;
        v27 += 2;
        v38 = v26;
      }
      while ( v26 < v20 );
      if ( !v28 )
      {
LABEL_64:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(v10, 2u, 5u, 0xA1u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
        }
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 32))(*(_QWORD *)(a2 + 40), 200LL);
      }
    }
    else if ( *(_QWORD *)(v8 + 4) == *(_QWORD *)&GUID_USB_PLATFORM_FEATURES.Data1
           && *(_QWORD *)(v8 + 12) == *(_QWORD *)GUID_USB_PLATFORM_FEATURES.Data4 )
    {
      if ( *v8 >= 0x1Au )
      {
        if ( v8[20] == 1 )
        {
          if ( *v8 != 26 )
          {
            *v5 = 1;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v31) = *v8;
              WPP_RECORDER_SF_d(v10, 2u, 5u, 0xA3u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v31);
            }
            v16 = 247LL;
            goto LABEL_16;
          }
        }
        else if ( !v8[20] )
        {
          *v5 = 1;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v31) = v8[20];
            WPP_RECORDER_SF_d(v10, 2u, 5u, 0xA4u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v31);
          }
          v16 = 249LL;
          goto LABEL_16;
        }
        v29 = *(_QWORD *)(a2 + 80);
        if ( !*(_QWORD *)(v29 + 56) )
        {
          *(_QWORD *)(v29 + 56) = v8;
          goto LABEL_87;
        }
        *v5 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(v10, 2u, 5u, 0xA5u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
        }
        v16 = 248LL;
        goto LABEL_16;
      }
      *v5 = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v31) = *v8;
        WPP_RECORDER_SF_d(v10, 2u, 5u, 0xA2u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v31);
      }
      v16 = 250LL;
LABEL_16:
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v16);
    }
LABEL_87:
    if ( !*v5 )
    {
      return v11;
    }
    goto LABEL_88;
  }
  (*(void (__fastcall **)(_QWORD, __int64, const GUID *))(a2 + 24))(
    *(_QWORD *)(a2 + 40),
    251LL,
    &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  if ( v13 >= 0x14 )
  {
    v6 = a3;
    *v5 = 2;
    *a3 = 20;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(v10, 2u, 5u, 0x98u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v12, *v8, 20, 20);
      v6 = a3;
    }
    v9 = &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids;
    goto LABEL_10;
  }
  *v5 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(v10, 2u, v14, 0x99u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids, v12, *v8, 20);
    goto LABEL_87;
  }
LABEL_88:
  v11 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v10, 2u, 5u, 0xA6u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  return v11;
}
