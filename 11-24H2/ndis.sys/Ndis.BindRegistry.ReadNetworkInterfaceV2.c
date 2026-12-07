/*
 * XREFs of ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 * Callers:
 *     ?ndisLoadNetworkInterfaceFromPersistedState@@YAJAEBU_GUID@@AEAVKRegKey@@1@Z
 *     ndisIfUpdateIfBlockFromPersistedState
 * Callees:
 *     ?ndisIfReadNetworkGuidFromKey@@YAJAEAVKRegKey@@PEAU_GUID@@@Z
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     ?ReadUint32@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAI@Z
 *     ?ReadUint64@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_K@Z
 *     KRegKey::QueryValueBlob__lambda_7ae2c69980d7c12487bdb6204f64cd37___
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Sd
 */

__int64 __fastcall Ndis::BindRegistry::ReadNetworkInterfaceV2(
        struct KRegKey *this,
        struct KRegKey *a2,
        struct KRegKey *a3,
        struct NdisNetworkInterfacePersistedState *a4)
{
  __int64 result; // rax
  unsigned int v8; // r15d
  int Uint64; // r14d
  unsigned __int16 v10; // r9
  const wchar_t *v11; // rax
  __int64 v12; // rcx
  NTSTATUS v13; // edi
  NTSTATUS v14; // r14d
  const wchar_t *v15; // rcx
  __int64 v16; // rax
  int Uint32; // eax
  UNICODE_STRING v18; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+90h] [rbp+28h] BYREF
  struct KRegKey *v20; // [rsp+A0h] [rbp+38h] BYREF

  v20 = this;
  result = NetSetupPropertyBag::ReadString(
             (void ***)&v20,
             (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_IfAlias,
             &a3->m_ptr);
  if ( (int)result >= 0 )
  {
    result = NetSetupPropertyBag::ReadString(
               (void ***)&v20,
               (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_IfDescr,
               &a3[1].m_ptr);
    if ( (int)result >= 0 )
    {
      v8 = 0;
      v19 = 0;
      Uint64 = NetSetupPropertyBag::ReadUint32(
                 (void ***)&v20,
                 (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_IfType,
                 &v19);
      if ( Uint64 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v10 = 19;
LABEL_9:
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            v10,
            (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
            Uint64);
          return (unsigned int)Uint64;
        }
        return (unsigned int)Uint64;
      }
      LOWORD(a3[2].m_ptr) = v19;
      Uint64 = NetSetupPropertyBag::ReadUint64(
                 (void ***)&v20,
                 (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_NetLuid,
                 (unsigned __int64 *)&a3[3]);
      if ( Uint64 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v10 = 20;
          goto LABEL_9;
        }
        return (unsigned int)Uint64;
      }
      if ( (int)NetSetupPropertyBag::ReadUint32(
                  (void ***)&v20,
                  (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_MediaType,
                  (unsigned int *)&a3[7]) < 0 )
      {
        LODWORD(a3[7].m_ptr) = 0;
      }
      if ( (int)NetSetupPropertyBag::ReadUint32(
                  (void ***)&v20,
                  (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_PhysicalMediaType,
                  (unsigned int *)&a3[7].m_ptr + 1) < 0 )
      {
        HIDWORD(a3[7].m_ptr) = 0;
      }
      result = NetSetupPropertyBag::ReadBoolean(
                 (void ***)&v20,
                 (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_IsPhysical,
                 (bool *)&a3[16].m_ptr + 5);
      if ( (int)result >= 0 )
      {
        result = NetSetupPropertyBag::ReadBoolean(
                   (void ***)&v20,
                   (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Driver_HideInUi,
                   (bool *)&a3[16].m_ptr + 4);
        if ( (int)result >= 0 )
        {
          result = NetSetupPropertyBag::ReadUint32(
                     (void ***)&v20,
                     (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_SuggestedIfIndex,
                     (unsigned int *)&a3[4]);
          if ( (_DWORD)result == -1073741772 )
          {
            LODWORD(a3[4].m_ptr) = 0;
          }
          else if ( (_DWORD)result )
          {
            return result;
          }
          LOWORD(a3[2].m_ptr) = v19;
          HIDWORD(a3[6].m_ptr) = 0;
          result = ndisIfReadNetworkGuidFromKey(this, (struct _GUID *)((char *)&a3[4].m_ptr + 4));
          if ( (int)result >= 0 )
          {
            if ( !a2->m_ptr )
            {
              goto LABEL_46;
            }
            LOWORD(a3[8].m_ptr) = 0;
            v11 = L"CurrentAddress";
            v18 = 0LL;
            v12 = 0x7FFFLL;
            do
            {
              if ( !*v11 )
              {
                break;
              }
              ++v11;
              --v12;
            }
            while ( v12 );
            v13 = STATUS_INVALID_PARAMETER;
            v14 = STATUS_INVALID_PARAMETER;
            if ( v12 )
            {
              v14 = 0;
              v18.Buffer = L"CurrentAddress";
              v18.Length = 2 * (0x7FFF - v12);
              v18.MaximumLength = v18.Length + 2;
            }
            if ( v14 >= 0 )
            {
              v14 = KRegKey::QueryValueBlob__lambda_7ae2c69980d7c12487bdb6204f64cd37___(&a2->m_ptr, &v18, &a3[8]);
            }
            if ( (int)(v14 + 0x80000000) >= 0 && v14 != STATUS_OBJECT_NAME_NOT_FOUND )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Sd(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x16u,
                  0x12u,
                  (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
                  L"CurrentAddress",
                  v14);
              }
              return (unsigned int)v14;
            }
            WORD1(a3[12].m_ptr) = 0;
            v18 = 0LL;
            v15 = L"PermanentAddress";
            v16 = 0x7FFFLL;
            do
            {
              if ( !*v15 )
              {
                break;
              }
              ++v15;
              --v16;
            }
            while ( v16 );
            if ( v16 )
            {
              v13 = 0;
              v18.Buffer = L"PermanentAddress";
              v18.Length = 2 * (0x7FFF - v16);
              v18.MaximumLength = v18.Length + 2;
            }
            if ( v13 >= 0 )
            {
              v13 = KRegKey::QueryValueBlob__lambda_7ae2c69980d7c12487bdb6204f64cd37___(
                      &a2->m_ptr,
                      &v18,
                      (_WORD *)&a3[12].m_ptr + 1);
            }
            if ( ((v13 + 0x80000000) & 0x80000000) != 0 || v13 == STATUS_OBJECT_NAME_NOT_FOUND )
            {
LABEL_46:
              BYTE6(a3[16].m_ptr) = 1;
              result = NetSetupPropertyBag::ReadBoolean(
                         (void ***)&v20,
                         (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_IfConnectorPresent,
                         (bool *)&a3[16].m_ptr + 7);
              if ( (_DWORD)result == -1073741772 )
              {
                BYTE6(a3[16].m_ptr) = 0;
              }
              else if ( (int)result < 0 )
              {
                return result;
              }
              result = NetSetupPropertyBag::ReadUint32(
                         (void ***)&v20,
                         (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_AccessType,
                         (unsigned int *)&a3[17]);
              if ( (_DWORD)result == -1073741772 )
              {
                BYTE6(a3[16].m_ptr) = 0;
              }
              else if ( (int)result < 0 )
              {
                return result;
              }
              result = NetSetupPropertyBag::ReadUint32(
                         (void ***)&v20,
                         (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_ConnectionType,
                         (unsigned int *)&a3[17].m_ptr + 1);
              if ( (_DWORD)result == -1073741772 )
              {
                BYTE6(a3[16].m_ptr) = 0;
              }
              else if ( (int)result < 0 )
              {
                return result;
              }
              Uint32 = NetSetupPropertyBag::ReadUint32(
                         (void ***)&v20,
                         (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Interface_DirectionType,
                         (unsigned int *)&a3[18]);
              if ( Uint32 == -1073741772 )
              {
                BYTE6(a3[16].m_ptr) = 0;
                return 0LL;
              }
              else
              {
                if ( Uint32 < 0 )
                {
                  return (unsigned int)Uint32;
                }
                return v8;
              }
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Sd(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0x16u,
                  0x12u,
                  (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
                  L"PermanentAddress",
                  v13);
              }
              return (unsigned int)v13;
            }
          }
        }
      }
    }
  }
  return result;
}
