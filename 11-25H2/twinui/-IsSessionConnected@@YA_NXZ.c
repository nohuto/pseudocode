/*
 * XREFs of ?IsSessionConnected@@YA_NXZ @ 0x1800B1D80
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18000F870 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B1C40 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18032F4C8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char IsSessionConnected(void)
{
  char v0; // bl
  unsigned int v1; // r8d
  int v2; // edx
  int v3; // edx
  int v4; // edx
  unsigned __int64 v5; // rdx
  int v6; // edx
  int v7; // edx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v11; // [rsp+40h] [rbp+8h] BYREF
  PVOID pMemory; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0;
  pMemory = 0LL;
  v0 = 1;
  if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSConnectState, (LPWSTR *)&pMemory, &v11) )
  {
    v2 = *(_DWORD *)pMemory;
    if ( *(int *)pMemory > 5 )
    {
      v6 = v2 - 6;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v5 = (unsigned int)(v7 - 1);
          if ( (_DWORD)v5 )
          {
LABEL_12:
            if ( (_DWORD)v5 != 1 )
              wil::details::in1diag3::FailFast_Hr(retaddr, (void *)v5, v1, (const char *)0x80070057LL, v9);
          }
        }
      }
    }
    else if ( v2 != 5 )
    {
      if ( !v2 )
        goto LABEL_15;
      v3 = v2 - 1;
      if ( !v3 )
        goto LABEL_15;
      v4 = v3 - 1;
      if ( !v4 )
        goto LABEL_15;
      v5 = (unsigned int)(v4 - 1);
      if ( !(_DWORD)v5 )
        goto LABEL_15;
      goto LABEL_12;
    }
    v0 = 0;
  }
LABEL_15:
  if ( pMemory )
    WTSFreeMemory(pMemory);
  return v0;
}
