/*
 * XREFs of ?CreatePort@ServerPorts@CoreMessagingK@@SAJDQEAXPEBGPEAPEAX@Z
 * Callers:
 *     CoreMsgCreatePort
 * Callees:
 *     ?CopyString@Runtime@CoreMessagingK@@SAJPEBGW4PoolTag@2@PEAPEAG@Z
 *     ?Create@CoreMsgObject@CoreMessagingK@@SAJDPEBUObjectImplVtbl@2@PEAPEAU12@PEAPEAX@Z
 *     ?CreateAlpcPort@ServerPorts@CoreMessagingK@@CAJQEAXPEAU_UNICODE_STRING@@PEAUServerPortInfo@2@@Z
 *     ?GetAlpcPortName@ServerPorts@CoreMessagingK@@CAJPEBU_GUID@@PEAU_UNICODE_STRING@@@Z
 *     ?RegisterPort@RegistrarClient@CoreMessagingK@@SAJPEBGPEBU_GUID@@@Z
 *     ?RegisterPort@RegistrarClient@CoreMessagingK@@SAJPEBU_GUID@@PEBU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     wcsncmp
 */

__int64 __fastcall CoreMessagingK::ServerPorts::CreatePort(__int64 a1, void *const a2, unsigned __int16 *a3, void **a4)
{
  __int64 v7; // rdx
  int AlpcPortName; // ebx
  struct _GUID *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 UserCoreMessagingSessionState; // rax
  void *v16; // rcx
  void *v18; // [rsp+20h] [rbp-99h] BYREF
  struct CoreMessagingK::CoreMsgObject *v19; // [rsp+28h] [rbp-91h] BYREF
  struct _UNICODE_STRING v20; // [rsp+30h] [rbp-89h] BYREF
  char v21; // [rsp+40h] [rbp-79h] BYREF

  v19 = 0LL;
  *a4 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  if ( !wcsncmp(a3, L"Kernel\\", 7uLL) )
  {
    AlpcPortName = CoreMessagingK::CoreMsgObject::Create(
                     0,
                     (__int64 (**)(void))&CoreMessagingK::ServerPortInfo::s_Vtbl,
                     (PVOID *)&v19,
                     &v18);
    if ( AlpcPortName >= 0 )
    {
      v9 = (struct _GUID *)((char *)v19 + 8);
      AlpcPortName = CoreMessagingK::Runtime::CopyString(a3, v7, (void **)v19 + 5);
      if ( AlpcPortName >= 0 )
      {
        v20.MaximumLength = 136;
        v20.Buffer = (PWCH)&v21;
        AlpcPortName = ExUuidCreate(v9 + 1);
        if ( AlpcPortName >= 0 )
        {
          AlpcPortName = CoreMessagingK::ServerPorts::GetAlpcPortName(v9 + 1, &v20);
          if ( AlpcPortName >= 0 )
          {
            AlpcPortName = CoreMessagingK::ServerPorts::CreateAlpcPort(
                             a2,
                             &v20,
                             (struct CoreMessagingK::ServerPortInfo *)v9);
            if ( AlpcPortName >= 0 )
            {
              AlpcPortName = CoreMessagingK::RegistrarClient::RegisterPort(v9 + 1, &v20, v10);
              if ( AlpcPortName >= 0 )
              {
                AlpcPortName = CoreMessagingK::RegistrarClient::RegisterPort(a3, v9 + 1, v11);
                if ( AlpcPortName >= 0 )
                {
                  UserCoreMessagingSessionState = W32GetUserCoreMessagingSessionState(v13, v12, v14);
                  *(_QWORD *)&v9[3].Data1 = *(_QWORD *)(UserCoreMessagingSessionState + 56);
                  v16 = 0LL;
                  *(_QWORD *)(UserCoreMessagingSessionState + 56) = v9;
                  AlpcPortName = 0;
                  *a4 = v18;
                  v18 = 0LL;
                  goto LABEL_10;
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    AlpcPortName = -1073741585;
  }
  v16 = v18;
LABEL_10:
  if ( v16 )
  {
    ZwClose(v16);
  }
  return (unsigned int)AlpcPortName;
}
