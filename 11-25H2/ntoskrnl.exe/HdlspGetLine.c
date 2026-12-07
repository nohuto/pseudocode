/*
 * XREFs of HdlspGetLine
 * Callers:
 *     HdlspBugCheckProcessing
 *     HdlspDispatch
 *     HdlspPutMore
 * Callees:
 *     HdlspSendStringAtBaud
 *     InbvPortGetByte
 *     InbvPortPollOnly
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memmove
 *     sprintf_s
 *     strcpy_s
 */

char __fastcall HdlspGetLine(void *a1, size_t Size)
{
  KIRQL v4; // al
  KSPIN_LOCK *v5; // rcx
  int v6; // edx
  __int64 v8; // rdx
  PKSPIN_LOCK v9; // r10
  char *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  KSPIN_LOCK v13; // rcx
  KSPIN_LOCK v14; // rax
  KSPIN_LOCK v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  PKSPIN_LOCK v18; // rdx
  KSPIN_LOCK v19; // rax
  char *v20; // rcx
  __int64 v21; // r8
  char v22; // al
  PKSPIN_LOCK v23; // rbx
  size_t v24; // r8
  const void *v25; // rdx
  unsigned __int8 v26; // [rsp+40h] [rbp+18h] BYREF

  v26 = 0;
  if ( (HeadlessGlobals[6] & 2) != 0 )
  {
    v4 = -1;
  }
  else
  {
    v4 = KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
  }
  v5 = HeadlessGlobals;
  v6 = *((_DWORD *)HeadlessGlobals + 12);
  if ( (v6 & 0x10) != 0 )
  {
    if ( v4 != 0xFF )
    {
      KeReleaseSpinLock(HeadlessGlobals, v4);
    }
    return 0;
  }
  else
  {
    *((_DWORD *)HeadlessGlobals + 12) = v6 | 0x10;
    if ( v4 != 0xFF )
    {
      KeReleaseSpinLock(v5, v4);
    }
    if ( (HeadlessGlobals[6] & 0x20) == 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( InbvPortPollOnly(*((_DWORD *)HeadlessGlobals + 14))
            && InbvPortGetByte(*((_DWORD *)HeadlessGlobals + 14), &v26) )
          {
            LOBYTE(v8) = v26;
          }
          else
          {
            LOBYTE(v8) = 0;
            v26 = 0;
          }
          if ( !(_BYTE)v8 )
          {
            goto LABEL_32;
          }
          v9 = HeadlessGlobals;
          *(_BYTE *)(HeadlessGlobals[4] + HeadlessGlobals[11]) = v8;
          if ( !*((_BYTE *)v9 + 117) || v26 != 10 )
          {
            break;
          }
          *((_BYTE *)v9 + 117) = 0;
        }
        *((_BYTE *)v9 + 117) = v26 == 13;
        if ( v26 == 10 || v26 == 13 )
        {
          break;
        }
        switch ( v26 )
        {
          case 8u:
          case 0x7Fu:
            if ( v9[11] )
            {
              HdlspSendStringAtBaud("\b \b", v8);
              --HeadlessGlobals[11];
            }
            break;
          case 3u:
            v13 = ++v9[11];
            v14 = v9[4];
            goto LABEL_35;
          case 9u:
          case 0x1Bu:
            HdlspSendStringAtBaud("\a", v8);
LABEL_32:
            *((_DWORD *)HeadlessGlobals + 12) &= ~0x10u;
            return 0;
          default:
            v10 = (char *)v9[3];
            if ( v9[11] == 78 )
            {
              sprintf_s(v10, 0x50uLL, "\b%c", v26);
              HdlspSendStringAtBaud((_BYTE *)HeadlessGlobals[3], v11);
            }
            else
            {
              sprintf_s(v10, 0x50uLL, "%c", v26);
              HdlspSendStringAtBaud((_BYTE *)HeadlessGlobals[3], v12);
              ++HeadlessGlobals[11];
            }
            break;
        }
      }
      HdlspSendStringAtBaud("\r\n", v8);
      v9 = HeadlessGlobals;
      v13 = HeadlessGlobals[4];
      v14 = HeadlessGlobals[11];
LABEL_35:
      *(_BYTE *)(v13 + v14) = 0;
      v15 = v9[11]++;
      if ( v9[11] != 1 )
      {
        do
        {
          v16 = *(unsigned __int8 *)(v9[4] + v15);
          if ( (unsigned __int8)v16 > 0x20u )
          {
            break;
          }
          v17 = 0x100000201LL;
          if ( !_bittest64(&v17, v16) )
          {
            break;
          }
          --v15;
        }
        while ( v15 );
      }
      v18 = HeadlessGlobals;
      v19 = HeadlessGlobals[4];
      if ( *(_BYTE *)(v19 + v15) )
      {
        *(_BYTE *)(v19 + v15 + 1) = 0;
      }
      v20 = (char *)v18[4];
      v21 = 0LL;
      v22 = *v20;
      if ( *v20 )
      {
        do
        {
          if ( v22 != 9 && v22 != 32 )
          {
            break;
          }
          v22 = v20[++v21];
        }
        while ( v22 );
        if ( v21 )
        {
          strcpy_s(v20, 0x50uLL, &v20[v21]);
        }
      }
    }
    v23 = HeadlessGlobals;
    v24 = HeadlessGlobals[11];
    v25 = (const void *)HeadlessGlobals[4];
    if ( Size < v24 )
    {
      memmove(a1, v25, Size);
      memmove((void *)v23[4], (const void *)(v23[4] + Size), v23[11] - Size);
      *((_DWORD *)v23 + 12) |= 0x20u;
      v23[11] -= Size;
    }
    else
    {
      memmove(a1, v25, v24);
      v23[11] = 0LL;
      *((_DWORD *)v23 + 12) &= ~0x20u;
    }
    *((_DWORD *)v23 + 12) &= ~0x10u;
    return 1;
  }
}
