/*
 * XREFs of IpIpsProviderQueryInterfaceInformation @ 0x1401821C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x140049380 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     WPP_SF_SDDd @ 0x140183258 (WPP_SF_SDDd.c)
 *     WPP_SF_SDd @ 0x140183308 (WPP_SF_SDd_ea_140183308.c)
 */

__int64 __fastcall IpIpsProviderQueryInterfaceInformation(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // r15d
  char v7; // bp
  unsigned int v8; // edi
  _QWORD *CompartmentById; // rax
  void *v10; // rsi
  _QWORD *InterfaceByIndex; // rax
  void *v12; // rbx

  v4 = a1;
  v7 = a2;
  v8 = 0;
  CompartmentById = IppFindCompartmentById(*(_QWORD *)(a1 + 16), a2);
  v10 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
    v12 = InterfaceByIndex;
    if ( InterfaceByIndex )
    {
      *(_DWORD *)a4 = *(_DWORD *)(InterfaceByIndex[6] + 12LL);
      *(_DWORD *)(a4 + 4) = *(_DWORD *)(InterfaceByIndex[6] + 20LL);
      *(_BYTE *)(a4 + 8) = *(_BYTE *)InterfaceByIndex[6];
      *(_BYTE *)(a4 + 9) = *(_BYTE *)(InterfaceByIndex[6] + 2LL);
    }
    else
    {
      v8 = -1073741275;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 74, -1073741275, v4 + 28, a3, v7, 37);
      }
    }
    IppDereferenceCompartment(v10);
    if ( v12 )
      IppDereferenceInterface(v12);
  }
  else
  {
    v8 = -1073741275;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 73, -1073741275, v4 + 28, v7, 37);
    }
  }
  return v8;
}
