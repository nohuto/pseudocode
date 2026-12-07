/*
 * XREFs of CempGetTokenHostInfo
 * Callers:
 *     ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 *     ?RmHamFindHostByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     HamRpcSrvCloseDesktopBridgeActivity
 *     HamRpcSrvCreateAutoRestartActivityForDesktopBridge
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 */

int __fastcall CempGetTokenHostInfo(HANDLE TokenHandle, char *a2)
{
  int result; // eax
  const void **Heap; // r14
  int BackgroundActivationType; // ebx
  const void *v7; // rbx
  void *v8; // rcx
  ULONG v9; // eax
  unsigned __int64 v10; // rbx
  int v11; // edi
  int v12; // esi
  __int64 v13; // rdx
  _WORD *v14; // rcx
  __int16 v15; // ax
  _WORD *v16; // rax
  ULONG TokenInformationLength; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v18[3]; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v19[464]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD SourceSid[4]; // [rsp+210h] [rbp+110h] BYREF
  int v21; // [rsp+250h] [rbp+150h]
  int TokenInformation; // [rsp+254h] [rbp+154h] BYREF
  int v23; // [rsp+258h] [rbp+158h]
  unsigned __int64 HostId; // [rsp+260h] [rbp+160h] BYREF

  v18[0] = 0;
  TokenInformationLength = 0;
  memset_0(v19, 0, 0x228uLL);
  v18[1] = 464;
  result = PsmGetKeyFromToken((__int64)TokenHandle, (__int64)v19);
  if ( result >= 0 )
  {
    result = NtQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
    if ( (int)(result + 0x80000000) < 0 || result == -1073741789 )
    {
      Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength);
      if ( Heap )
      {
        BackgroundActivationType = NtQueryInformationToken(
                                     TokenHandle,
                                     TokenUser,
                                     Heap,
                                     TokenInformationLength,
                                     &TokenInformationLength);
        if ( BackgroundActivationType >= 0 )
        {
          v7 = *Heap;
          v8 = (void *)*Heap;
          memset(SourceSid, 0, sizeof(SourceSid));
          v21 = 0;
          v9 = RtlLengthSid(v8);
          memcpy_0(SourceSid, v7, v9);
          BackgroundActivationType = NtQueryInformationToken(
                                       TokenHandle,
                                       TokenSessionId,
                                       &TokenInformation,
                                       4u,
                                       &TokenInformationLength);
          if ( BackgroundActivationType >= 0 )
          {
            BackgroundActivationType = PsmQueryBackgroundActivationType((__int64)TokenHandle, (__int64)v18);
            if ( BackgroundActivationType >= 0 )
            {
              v23 = 1 << SLOBYTE(v18[0]);
              BackgroundActivationType = RtlQueryTokenHostIdAsUlong64(TokenHandle, &HostId);
              if ( BackgroundActivationType >= 0 )
              {
                v10 = HostId;
                v11 = v23;
                v12 = TokenInformation;
                memset_0(a2, 0, 0x228uLL);
                v13 = 232LL;
                v14 = a2;
                do
                {
                  if ( v13 == -2147483414 )
                  {
                    break;
                  }
                  v15 = *(_WORD *)((char *)v14 + v19 - a2);
                  if ( !v15 )
                  {
                    break;
                  }
                  *v14++ = v15;
                  --v13;
                }
                while ( v13 );
                v16 = v14 - 1;
                if ( v13 )
                {
                  v16 = v14;
                }
                *v16 = 0;
                RtlCopySid(0x44u, a2 + 464, SourceSid);
                *((_QWORD *)a2 + 68) = v10;
                BackgroundActivationType = 0;
                *((_DWORD *)a2 + 133) = v12;
                *((_DWORD *)a2 + 134) = v11;
              }
            }
          }
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        return BackgroundActivationType;
      }
      else
      {
        return -1073741801;
      }
    }
  }
  return result;
}
