/*
 * XREFs of EQoSpTransplantNetBlock @ 0x14016FD0C
 * Callers:
 *     EQoSpMergePolicyTableNetPolicies @ 0x14016EBC4 (EQoSpMergePolicyTableNetPolicies.c)
 * Callees:
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x14016EAAC (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     WPP_SF_Z @ 0x14016FEEC (WPP_SF_Z.c)
 *     EQoSUpdateQoSProfile @ 0x140173218 (EQoSUpdateQoSProfile.c)
 */

void __fastcall EQoSpTransplantNetBlock(__int64 a1, __int64 **a2, __int64 a3)
{
  __int64 i; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    v7 = a1 + 144 * i + 40;
    v8 = EQoSpLookupNetPolicyInNetBlockListByName(a2, 0LL, (const void **)v7);
    if ( v8 )
    {
      v11 = *(_QWORD *)(v8 + 136);
      *(_QWORD *)(v8 + 136) = *(_QWORD *)(v7 + 136);
      *(_QWORD *)(v7 + 136) = v11;
      if ( (unsigned __int8)EQoSUpdateQoSProfile(v11, *(_QWORD *)(v8 + 136) + 40LL, a3) )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          continue;
        }
        v10 = 13LL;
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          continue;
        }
        v10 = 14LL;
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        continue;
      }
      v10 = 12LL;
    }
    WPP_SF_Z(*((_QWORD *)v9 + 3), v10, &WPP_714794c21a4a3831b4a190373b774195_Traceguids, v7);
  }
}
