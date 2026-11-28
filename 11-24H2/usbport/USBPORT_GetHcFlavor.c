/*
 * XREFs of USBPORT_GetHcFlavor @ 0x18002A32C
 * Callers:
 *     USBPORT_StartDevice @ 0x18002B360 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x180033A68 (USBPORT_GetRegistryKeyValueForPdo.c)
 */

__int64 __fastcall USBPORT_GetHcFlavor(__int64 a1, __int16 a2, unsigned __int16 a3, unsigned __int8 a4)
{
  ULONG_PTR v4; // rbx
  unsigned int v6; // edi
  int v7; // r14d
  __int64 v8; // r8
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v12; // [rsp+78h] [rbp+38h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v6 = a3;
  v7 = a4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v8 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v4 + 1096) + 56LL) - 1);
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 1096) + 56LL) == 1 )
  {
    v9 = 100;
  }
  else
  {
    v8 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v4 + 1096) + 56LL) - 2);
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 1096) + 56LL) == 2 )
    {
      v9 = 200;
      v10 = 200LL;
      goto LABEL_9;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 1096) + 56LL) == 3 )
    {
      v9 = 1000;
      v10 = 1000LL;
      goto LABEL_9;
    }
    v9 = 0;
  }
  v10 = v9;
LABEL_9:
  v12 = v9;
  if ( a2 == 4165 && (_WORD)v6 == 0xC861 )
  {
    v12 = 101;
    goto LABEL_54;
  }
  v8 = 12344LL;
  if ( (_DWORD)v10 == 200 )
  {
    if ( a2 == -32634 )
    {
      v10 = v6;
      if ( v6 > 0x2487 )
      {
        v10 = v6 - 9410;
        if ( v6 == 9410 || (v10 = v6 - 9412, v6 == 9412) || (v10 = v6 - 9415, v6 == 9415) )
        {
          v12 = 207;
          goto LABEL_50;
        }
        v10 = v6 - 28704;
        if ( v6 == 28704 )
        {
          v12 = 202;
          goto LABEL_50;
        }
        v10 = v6 - 28946;
        if ( v6 == 28946 || v6 == 29082 )
          goto LABEL_33;
      }
      else
      {
        if ( v6 == 9351 )
          goto LABEL_22;
        v10 = v6 - 9234;
        if ( v6 == 9234 || (v10 = v6 - 9250, v6 == 9250) )
        {
          v12 = 205;
          goto LABEL_50;
        }
        v10 = v6 - 9282;
        if ( v6 == 9282 || (v10 = v6 - 9284, v6 == 9284) )
        {
          v12 = 203;
          goto LABEL_50;
        }
        v10 = v6 - 9346;
        if ( v6 == 9346 || v6 == 9348 )
        {
LABEL_22:
          v12 = 206;
          goto LABEL_50;
        }
      }
      v10 = 28672LL;
      if ( (v6 & 0xF000) != 0x7000 )
      {
        v12 = 249;
        goto LABEL_50;
      }
LABEL_33:
      v12 = 201;
      goto LABEL_50;
    }
    if ( a2 == 4358 )
    {
      if ( (_WORD)v6 == 12344 )
      {
        v12 = v7 + 250;
        goto LABEL_47;
      }
LABEL_45:
      if ( a2 != 4358 )
      {
LABEL_49:
        if ( a2 != -32634 )
          goto LABEL_54;
LABEL_50:
        LOWORD(v6) = v6 - 9410;
        if ( (unsigned __int16)v6 <= 5u )
        {
          v10 = 37LL;
          if ( _bittest((const int *)&v10, v6) )
          {
            *(_DWORD *)(v4 + 1356) = 7;
            goto LABEL_53;
          }
        }
        goto LABEL_54;
      }
      if ( (_WORD)v6 != 12344 )
        goto LABEL_54;
LABEL_47:
      if ( (_BYTE)v7 != 80 )
        goto LABEL_54;
      *(_DWORD *)(v4 + 1328) |= 0x100u;
      *(_DWORD *)(v4 + 1356) = 2;
      goto LABEL_49;
    }
  }
  v10 = 4147LL;
  if ( a2 != 4147 )
    goto LABEL_45;
  v10 = 2000LL;
  if ( v9 == 1000 )
    v9 = 2000;
  v12 = v9;
  if ( v6 == 53 && (_BYTE)v7 == 65 )
  {
    *(_DWORD *)(v4 + 1356) = 2;
LABEL_53:
    *(_DWORD *)(v4 + 1328) |= 0x100u;
  }
LABEL_54:
  LOBYTE(v8) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v10, *(_QWORD *)(v4 + 1024), v8, L"HcFlavor", 18, &v12, 4);
  return v12;
}
