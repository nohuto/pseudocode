/*
 * XREFs of ?ndisIfFindAvailableCompartmentId@@YAIPEBU_GUID@@@Z
 * Callers:
 *     ndisIfCreateCompartmentBlock
 * Callees:
 *     ?ndisIfFindAvailableCompartmentId_old@@YAIPEBU_GUID@@@Z
 *     WPP_RECORDER_SF__guid_
 */

__int64 __fastcall ndisIfFindAvailableCompartmentId(const struct _GUID *a1)
{
  struct _NDIS_IF_COMPARTMENT_BLOCK *v1; // rdx
  unsigned int AvailableCompartmentId_old; // ecx
  __int64 v5; // r8

  v1 = qword_140132CC0;
  if ( qword_140132CC0 == (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140132CC0 )
  {
    return 1LL;
  }
  AvailableCompartmentId_old = dword_140122F2C;
  if ( (unsigned int)dword_140122F2C <= *(_DWORD *)(qword_140132CC8 + 16) )
  {
    AvailableCompartmentId_old = ndisIfFindAvailableCompartmentId_old(a1);
    if ( !AvailableCompartmentId_old )
    {
      return 0LL;
    }
  }
  else
  {
    while ( v1 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140132CC0 )
    {
      v5 = *((_QWORD *)v1 + 143) - *(_QWORD *)&a1->Data1;
      if ( !v5 )
      {
        v5 = *((_QWORD *)v1 + 144) - *(_QWORD *)a1->Data4;
      }
      if ( !v5 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF__guid_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0xCu,
            (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
            (__int64)a1);
        }
        return 0LL;
      }
      v1 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v1;
    }
  }
  dword_140122F2C = AvailableCompartmentId_old + 1;
  if ( AvailableCompartmentId_old == -2 )
  {
    dword_140122F2C = 2;
  }
  return AvailableCompartmentId_old;
}
