/*
 * XREFs of USBPORT_InitializeInterfaceInformation @ 0x18000FBC4
 * Callers:
 *     USBPORT_SelectInterface @ 0x18000F040 (USBPORT_SelectInterface.c)
 *     USBPORT_SelectConfiguration @ 0x180041E10 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     USBPORT_InternalParseConfigurationDescriptor @ 0x18000FC80 (USBPORT_InternalParseConfigurationDescriptor.c)
 */

__int64 __fastcall USBPORT_InitializeInterfaceInformation(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned __int16 *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int64 result; // rax
  unsigned int v9; // ecx
  char *v10; // rdx
  __int64 v11; // r9
  int v12; // ecx
  char v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  LOBYTE(a3) = *((_BYTE *)a2 + 3);
  v4 = a2;
  LOBYTE(a2) = *((_BYTE *)a2 + 2);
  v5 = 0;
  v6 = USBPORT_InternalParseConfigurationDescriptor(v3, a2, a3, &v13);
  LOWORD(v7) = 24;
  if ( v6 )
  {
    v9 = *(unsigned __int8 *)(v6 + 4);
    v7 = 24 * (v9 + 1);
    if ( *v4 < v7 )
    {
      v5 = -1073729536;
    }
    else
    {
      *((_DWORD *)v4 + 1) = 0;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_DWORD *)v4 + 4) = v9;
      if ( v9 )
      {
        v10 = (char *)v4 + 27;
        v11 = v9;
        do
        {
          v12 = *(_DWORD *)(v10 + 17);
          *(_WORD *)(v10 - 1) = 0;
          *(_DWORD *)(v10 + 1) = 0;
          if ( (v12 & 0xFFFFFEC0) != 0 )
            v5 = -1073721344;
          *(_QWORD *)(v10 + 5) = 0LL;
          if ( (v12 & 1) == 0 )
            *(_WORD *)(v10 - 3) = 0;
          v10 += 24;
          --v11;
        }
        while ( v11 );
      }
    }
  }
  else
  {
    v5 = -1073725440;
  }
  result = v5;
  *v4 = v7;
  return result;
}
