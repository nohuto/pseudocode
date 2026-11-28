/*
 * XREFs of CdcCallback @ 0x140024330
 * Callers:
 *     <none>
 * Callees:
 *     BuildInterfaceList @ 0x140023C60 (BuildInterfaceList.c)
 *     CountNonLeafNodes @ 0x1400246A0 (CountNonLeafNodes.c)
 *     DestroyFunctionDescriptorElement @ 0x140024710 (DestroyFunctionDescriptorElement.c)
 *     DestroyInterfaceList @ 0x140024790 (DestroyInterfaceList.c)
 *     GetCdcFlags @ 0x1400248D4 (GetCdcFlags.c)
 *     GroupInterfacesByFunction @ 0x140024A2C (GroupInterfacesByFunction.c)
 *     PopulateFunctionDescriptorArray @ 0x140024FCC (PopulateFunctionDescriptorArray.c)
 */

__int64 __fastcall CdcCallback(int a1, unsigned __int16 *a2, char **a3, _DWORD *a4, __int64 a5, __int64 a6)
{
  int CdcFlags; // ebx
  unsigned __int8 v11; // al
  int v12; // esi
  __int64 Pool2; // rax
  int v14; // r8d
  char *v15; // rdi
  _BYTE *v16; // rcx
  unsigned __int8 i; // al
  char *v18; // rsi
  __int64 v19; // r14
  char v21[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-1Ch] BYREF
  _QWORD v23[3]; // [rsp+38h] [rbp-18h] BYREF

  v22 = 0;
  CdcFlags = GetCdcFlags(a6, &v22);
  if ( CdcFlags >= 0 )
  {
    v23[1] = v23;
    v23[0] = v23;
    CdcFlags = BuildInterfaceList(a2, (__int64)v23);
    if ( CdcFlags >= 0 )
    {
      CdcFlags = GroupInterfacesByFunction(v23, v22);
      if ( CdcFlags >= 0 )
      {
        v11 = CountNonLeafNodes(v23);
        v12 = v11;
        if ( !v11 )
        {
          *a3 = 0LL;
          *a4 = 0;
          goto LABEL_18;
        }
        Pool2 = ExAllocatePool2(64LL, 80LL * v11, 1130525525LL);
        v15 = (char *)Pool2;
        if ( !Pool2 )
        {
          CdcFlags = -1073741670;
          goto LABEL_18;
        }
        v16 = (_BYTE *)Pool2;
        for ( i = 0; i < (unsigned __int8)v12; v16 += 80 )
          *v16 = i++;
        v21[0] = 0;
        LOBYTE(v14) = v12;
        CdcFlags = PopulateFunctionDescriptorArray(a1, (unsigned int)v23, v14, (_DWORD)v15, (__int64)v21);
        if ( CdcFlags >= 0 )
        {
          if ( v21[0] == (_BYTE)v12 )
          {
            *a3 = v15;
            *a4 = 80 * v12;
            goto LABEL_18;
          }
          CdcFlags = -1073741595;
        }
        v18 = v15;
        if ( v21[0] )
        {
          v19 = (unsigned __int8)v21[0];
          do
          {
            DestroyFunctionDescriptorElement(v18);
            v18 += 80;
            --v19;
          }
          while ( v19 );
        }
        ExFreePoolWithTag(v15, 0);
      }
LABEL_18:
      DestroyInterfaceList(v23);
    }
  }
  return (unsigned int)CdcFlags;
}
