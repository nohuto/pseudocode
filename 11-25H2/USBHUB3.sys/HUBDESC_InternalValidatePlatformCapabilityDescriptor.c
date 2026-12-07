/*
 * XREFs of HUBDESC_InternalValidatePlatformCapabilityDescriptor
 * Callers:
 *     HUBDESC_InternalValidateDeviceCapabilityDescriptor
 * Callees:
 *     _guard_dispatch_icall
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
  PVOID v9; // r15
  char v10; // si
  int v11; // r12d
  unsigned int v12; // r13d
  __int64 v13; // r8
  __int64 v14; // rdx
  USHORT v15; // r9
  __int64 v16; // r12
  bool v17; // zf
  unsigned __int64 v18; // r12
  unsigned __int8 *v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // r13d
  __int64 v22; // rdx
  unsigned __int8 *v23; // rcx
  ULONG v24; // r15d
  ULONG *v25; // rdi
  __int64 v26; // rax
  __int64 v28; // [rsp+28h] [rbp-A0h]
  unsigned __int8 *v29; // [rsp+50h] [rbp-78h]
  unsigned __int8 *v30; // [rsp+58h] [rbp-70h]
  __int64 v31; // [rsp+60h] [rbp-68h]
  __int64 v32; // [rsp+68h] [rbp-60h]
  int v33; // [rsp+70h] [rbp-58h]
  int v35; // [rsp+D8h] [rbp+10h] BYREF
  unsigned int *v36; // [rsp+E0h] [rbp+18h]
  ULONG v37; // [rsp+E8h] [rbp+20h]

  v36 = a3;
  v35 = 0;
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
    v5 = &v35;
  }
  v9 = AutoLogContext;
  v10 = 1;
  v11 = (_DWORD)a1 - *(_DWORD *)(a2 + 56);
  v12 = *(_DWORD *)(a2 + 72) - v11;
  if ( *a1 >= 0x14u )
  {
LABEL_9:
    if ( *v6 > v12 )
    {
      if ( *(_WORD *)a2 > 0x200u || *(_BYTE *)(a2 + 12) )
      {
        *v5 = 2;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = v11;
        WPP_RECORDER_SF_d(v9, 2u, 5u, 0x9Au, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
      }
      v14 = 253LL;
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
        LODWORD(v28) = v8[3];
        WPP_RECORDER_SF_d(v9, 2u, 5u, 0x9Bu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 195LL);
    }
    if ( *(_QWORD *)(v8 + 4) == *(_QWORD *)&GUID_NULL.Data1 && *(_QWORD *)(v8 + 12) == *(_QWORD *)GUID_NULL.Data4 )
    {
      *v5 = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(v9, 2u, 5u, 0x9Cu, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
      }
      v14 = 196LL;
      goto LABEL_16;
    }
    if ( *(_QWORD *)(v8 + 4) == *(_QWORD *)&GUID_USB_MSOS20_PLATFORM_CAPABILITY_ID.Data1
      && *(_QWORD *)(v8 + 12) == *(_QWORD *)GUID_USB_MSOS20_PLATFORM_CAPABILITY_ID.Data4 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 80) + 56LL) )
      {
        *v5 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(v9, 2u, 5u, 0x9Du, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
        }
        v14 = 197LL;
        goto LABEL_16;
      }
      if ( *v8 < 0x1Cu )
      {
        *v5 = 1;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_41:
          v14 = 198LL;
          goto LABEL_16;
        }
        v15 = 158;
LABEL_40:
        LODWORD(v28) = *v8;
        WPP_RECORDER_SF_d(v9, 2u, 5u, v15, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
        goto LABEL_41;
      }
      v16 = *v8;
      if ( ((*v8 - 4) & 7) != 0 )
      {
        *v5 = 1;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_41;
        }
        v15 = 159;
        goto LABEL_40;
      }
      v37 = 0;
      v18 = (unsigned __int64)(v16 - 28) >> 3;
      v17 = (_DWORD)v18 == -1;
      LODWORD(v18) = v18 + 1;
      v33 = v18;
      if ( v17 )
      {
        goto LABEL_62;
      }
      v19 = v8 + 20;
      v20 = (unsigned int)v18;
      v29 = v8 + 20;
      v21 = 1;
      v32 = (unsigned int)v18;
      do
      {
        if ( v21 < (unsigned int)v18 )
        {
          v22 = (unsigned int)v18 - v21;
          v31 = v22;
          v23 = &v8[8 * v21 + 20];
          v30 = v23;
          do
          {
            if ( *(_DWORD *)v23 == *(_DWORD *)v29 )
            {
              *v5 = 1;
              *(_QWORD *)(*(_QWORD *)(a2 + 80) + 56LL) = 0LL;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v28) = *(_DWORD *)v29;
                WPP_RECORDER_SF_d(v9, 2u, 5u, 0xA0u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
              }
              (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 199LL);
              v23 = v30;
              v22 = v31;
            }
            v23 += 8;
            --v22;
            v30 = v23;
            v31 = v22;
          }
          while ( v22 );
          v8 = a1;
          LODWORD(v18) = v33;
          v19 = v29;
          v20 = v32;
        }
        v19 += 8;
        ++v21;
        --v20;
        v29 = v19;
        v32 = v20;
      }
      while ( v20 );
      v24 = v37;
      v25 = (ULONG *)(v8 + 20);
      v18 = (unsigned int)v18;
      do
      {
        if ( *v25 > v24 && RtlIsNtDdiVersionAvailable(*v25) )
        {
          v24 = *v25;
          *(_QWORD *)(*(_QWORD *)(a2 + 80) + 56LL) = v25;
        }
        v25 += 2;
        --v18;
      }
      while ( v18 );
      v17 = v24 == 0;
      v9 = AutoLogContext;
      if ( v17 )
      {
LABEL_62:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(v9, 2u, 5u, 0xA1u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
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
              LODWORD(v28) = *v8;
              WPP_RECORDER_SF_d(v9, 2u, 5u, 0xA3u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
            }
            v14 = 247LL;
            goto LABEL_16;
          }
        }
        else if ( !v8[20] )
        {
          *v5 = 1;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v28) = v8[20];
            WPP_RECORDER_SF_d(v9, 2u, 5u, 0xA4u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
          }
          v14 = 249LL;
          goto LABEL_16;
        }
        v26 = *(_QWORD *)(a2 + 80);
        if ( !*(_QWORD *)(v26 + 64) )
        {
          *(_QWORD *)(v26 + 64) = v8;
          goto LABEL_85;
        }
        *v5 = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(v9, 2u, 5u, 0xA5u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
        }
        v14 = 248LL;
        goto LABEL_16;
      }
      *v5 = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = *v8;
        WPP_RECORDER_SF_d(v9, 2u, 5u, 0xA2u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v28);
      }
      v14 = 250LL;
LABEL_16:
      (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), v14);
    }
LABEL_85:
    if ( !*v5 )
    {
      return v10;
    }
    goto LABEL_86;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(a2 + 24))(*(_QWORD *)(a2 + 40), 251LL);
  if ( v12 >= 0x14 )
  {
    v6 = v36;
    *v5 = 2;
    *v6 = 20;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(v9, 2u, 5u, 0x98u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v11, *v8, 20, 20);
      v6 = v36;
    }
    goto LABEL_9;
  }
  *v5 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDD(v9, 2u, v13, 0x99u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids, v11, *v8, 20);
    goto LABEL_85;
  }
LABEL_86:
  v10 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v9, 2u, 5u, 0xA6u, &WPP_32a1c14241c83d81d93cf321e90e4e75_Traceguids);
  }
  return v10;
}
