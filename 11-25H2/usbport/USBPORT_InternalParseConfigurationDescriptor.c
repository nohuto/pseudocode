/*
 * XREFs of USBPORT_InternalParseConfigurationDescriptor @ 0x18000FC80
 * Callers:
 *     USBPORT_InternalOpenInterface @ 0x18000F38C (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x18000FBC4 (USBPORT_InitializeInterfaceInformation.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall USBPORT_InternalParseConfigurationDescriptor(
        unsigned __int8 *a1,
        char a2,
        char a3,
        _BYTE *a4)
{
  unsigned __int8 *v6; // r10
  __int64 v7; // r9
  unsigned int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int8 v12; // al

  v6 = 0LL;
  if ( a4 )
    *a4 = 0;
  LOBYTE(v7) = *a1;
  v8 = 0;
  v9 = 0;
  if ( *a1 >= 9u && a1[1] == 2 )
  {
    v10 = *((unsigned __int16 *)a1 + 1);
    if ( (unsigned int)v10 >= 9 )
    {
      v11 = (unsigned __int64)&a1[v10];
      while ( 1 )
      {
        a1 += (unsigned __int8)v7;
        if ( (unsigned __int64)(a1 + 2) > v11 )
          break;
        v7 = *a1;
        if ( (unsigned __int64)&a1[v7] > v11 || !(_BYTE)v7 )
          break;
        v12 = a1[1];
        if ( v12 == 4 )
        {
          if ( (unsigned __int8)v7 >= 9u )
          {
            if ( a1[2] == a2 )
            {
              ++v8;
              if ( v6 )
                goto LABEL_26;
              if ( a1[3] == a3 )
                v6 = a1;
            }
            else if ( v8 )
            {
              break;
            }
          }
        }
        else if ( v12 == 5 && v6 )
        {
          if ( (unsigned __int8)v7 < 7u )
          {
            v6 = 0LL;
            goto LABEL_16;
          }
          ++v9;
        }
      }
      if ( !v6 )
        goto LABEL_16;
LABEL_26:
      if ( v6[4] > v9 )
        v6 = 0LL;
LABEL_16:
      if ( v8 > 1 && a4 )
        *a4 = 1;
    }
  }
  return v6;
}
