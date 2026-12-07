/*
 * XREFs of ?_FillPathsActiveFlags@CCD_TOPOLOGY@@AEAAJXZ
 * Callers:
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?_FillPathsActiveFlagsFromTopology@CCD_TOPOLOGY@@AEAAJAEBV1@@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActiveTopology@CCD_BTL@@QEAAJ_N0PEAVCCD_TOPOLOGY@@PEAG@Z
 */

__int64 __fastcall CCD_TOPOLOGY::_FillPathsActiveFlags(CCD_TOPOLOGY *this)
{
  unsigned __int16 v2; // bx
  __int64 (__fastcall ***v3)(CCD_BTL *, int *); // rax
  int active; // ebx
  int v6; // [rsp+30h] [rbp-29h] BYREF
  __int128 v7; // [rsp+38h] [rbp-21h]
  __int64 v8; // [rsp+48h] [rbp-11h]
  __int16 v9; // [rsp+50h] [rbp-9h]
  __int128 v10; // [rsp+58h] [rbp-1h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  __int64 v12; // [rsp+70h] [rbp+17h]
  char v13; // [rsp+78h] [rbp+1Fh]
  int v14; // [rsp+7Ch] [rbp+23h]
  int v15; // [rsp+80h] [rbp+27h]
  __int64 v16; // [rsp+84h] [rbp+2Bh]
  __int64 v17; // [rsp+90h] [rbp+37h]
  unsigned __int16 i; // [rsp+C8h] [rbp+6Fh] BYREF

  v13 = 1;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v2 = 8;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v14 = 0;
  v15 = 1;
  v16 = 0LL;
  v17 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v6, 8LL);
  for ( i = 8; ; v2 = i )
  {
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v6, v2) < v2 )
    {
      WdLogSingleEntry3(6LL, v2, (__int64)this, *((_QWORD *)this + 8));
      WdLogGlobalForLineNumber = 5806;
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v6);
      return 3221225495LL;
    }
    v3 = (__int64 (__fastcall ***)(CCD_BTL *, int *))CCD_BTL::Global();
    active = CCD_BTL::RetrieveActiveTopology(v3, 0, 1, (struct CCD_TOPOLOGY *)&v6, &i);
    if ( active >= 0 )
    {
      active = CCD_TOPOLOGY::_FillPathsActiveFlagsFromTopology((CCD_TOPOLOGY *)&v6, (const struct CCD_TOPOLOGY *)&v6);
      if ( active >= 0 )
      {
        active = CCD_TOPOLOGY::FillPathsTargetFlags((CCD_TOPOLOGY *)&v6);
        if ( active >= 0 )
        {
          CCD_TOPOLOGY::_FillPathsActiveFlagsFromTopology(this, (const struct CCD_TOPOLOGY *)&v6);
          CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v6);
          return (unsigned int)active;
        }
      }
    }
    if ( active != -1073741789 )
    {
      break;
    }
  }
  WdLogSingleEntry3(2LL, active, (__int64)this, *((_QWORD *)this + 8));
  WdLogGlobalForLineNumber = 5819;
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v6);
  return (unsigned int)active;
}
