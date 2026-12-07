/*
 * XREFs of RootHub_GetHighestUsbVersionSupported
 * Callers:
 *     Controller_SetDeviceDescription
 * Callees:
 *     <none>
 */

__int64 __fastcall RootHub_GetHighestUsbVersionSupported(__int64 a1)
{
  unsigned int v1; // r10d
  unsigned __int8 v2; // r9
  unsigned __int8 v3; // r8
  __int64 v4; // r11
  unsigned int i; // edx
  __int64 v6; // rax
  unsigned __int8 v7; // cl
  unsigned __int8 v8; // al
  unsigned __int16 v10; // [rsp+8h] [rbp+8h]

  v1 = *(_DWORD *)(a1 + 16);
  v2 = 0;
  v10 = 0;
  v3 = 0;
  if ( v1 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    for ( i = 1; i <= v1; ++i )
    {
      v6 = 120LL * (i - 1);
      if ( *(_BYTE *)(v4 + v6 + 13) > v2 )
      {
        v2 = *(_BYTE *)(v4 + v6 + 13);
        v7 = *(_BYTE *)(v4 + v6 + 12);
        v8 = v3;
        if ( v7 > v3 )
        {
          v8 = v7;
        }
        v3 = v8;
      }
    }
    HIBYTE(v10) = v3;
    LOBYTE(v10) = v2;
  }
  return v10;
}
