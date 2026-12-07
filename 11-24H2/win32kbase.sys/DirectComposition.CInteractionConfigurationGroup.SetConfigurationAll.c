/*
 * XREFs of ?SetConfigurationAll@CInteractionConfigurationGroup@DirectComposition@@QEAAJW4Enum@InteractionInputType@@@Z
 * Callers:
 *     ?CheckInputSinkTypes@CInteractionMarshaler@DirectComposition@@AEAAJXZ
 * Callees:
 *     ?InsertAt@?$CStructDynamicArray@UContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@@@QEAAJAEBUContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@I@Z
 *     ?Reset@?$CStructDynamicArray@UContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@@@QEAAX_N@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CInteractionConfigurationGroup::SetConfigurationAll(__int64 a1, int a2)
{
  int v3; // ecx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int64 i; // rbx
  __int64 j; // rbx
  int v10; // edx
  char *v11; // rcx
  char *v12; // rcx
  unsigned __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  int v14; // [rsp+28h] [rbp-8h]

  v3 = 0;
  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v10 = v6 - 1;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            HIDWORD(v13) = -1;
            *(_DWORD *)(a1 + 12) |= 0x10u;
            LODWORD(v13) = 1;
            *(_QWORD *)(a1 + 88) = v13;
            *(_DWORD *)(a1 + 96) = -805306369;
          }
          else
          {
            return (unsigned int)-1073741811;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 12) |= 1u;
          *(_DWORD *)(a1 + 84) = -805306369;
        }
      }
      else
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 72); i = (unsigned int)(i + 1) )
        {
          v12 = *(char **)(*(_QWORD *)(a1 + 64) + 8 * i);
          if ( v12 )
          {
            GreDeleteFastMutex(v12);
          }
        }
        *(_DWORD *)(a1 + 72) = 0;
        v13 = 0xFFFFFFFF00000001uLL;
        v14 = -805306369;
        v3 = CStructDynamicArray<DirectComposition::CInteractionConfigurationGroup::ContactRangeConfiguration>::InsertAt(
               a1 + 64,
               (__int64)&v13,
               0LL);
        if ( v3 >= 0 )
        {
          *(_DWORD *)(a1 + 80) = 0;
          *(_DWORD *)(a1 + 12) |= 2u;
        }
      }
    }
    else
    {
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 48); j = (unsigned int)(j + 1) )
      {
        v11 = *(char **)(*(_QWORD *)(a1 + 40) + 8 * j);
        if ( v11 )
        {
          GreDeleteFastMutex(v11);
        }
      }
      *(_DWORD *)(a1 + 48) = 0;
      v13 = 0xFFFFFFFF00000001uLL;
      v14 = -805306369;
      v3 = CStructDynamicArray<DirectComposition::CInteractionConfigurationGroup::ContactRangeConfiguration>::InsertAt(
             a1 + 40,
             (__int64)&v13,
             0LL);
      if ( v3 >= 0 )
      {
        *(_DWORD *)(a1 + 56) = 0;
        *(_DWORD *)(a1 + 12) |= 8u;
      }
    }
  }
  else
  {
    CStructDynamicArray<DirectComposition::CInteractionConfigurationGroup::ContactRangeConfiguration>::Reset(a1 + 16, 0);
    v13 = 0xFFFFFFFF00000001uLL;
    v14 = -805306369;
    v3 = CStructDynamicArray<DirectComposition::CInteractionConfigurationGroup::ContactRangeConfiguration>::InsertAt(
           a1 + 16,
           (__int64)&v13,
           0LL);
    if ( v3 >= 0 )
    {
      *(_DWORD *)(a1 + 32) = 0;
      *(_DWORD *)(a1 + 12) |= 4u;
    }
  }
  return (unsigned int)v3;
}
