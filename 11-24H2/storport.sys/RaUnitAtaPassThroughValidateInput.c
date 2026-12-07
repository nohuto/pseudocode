/*
 * XREFs of RaUnitAtaPassThroughValidateInput
 * Callers:
 *     RaUnitAtaPassThroughIoctl
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall RaUnitAtaPassThroughValidateInput(__int64 a1, _IRP *a2, char a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Length; // r14d
  __int64 Options; // rsi
  _IRP *v9; // rbx
  __int16 Type; // ax
  unsigned __int16 v12; // ax
  _IRP *MasterIrp; // rcx
  unsigned __int16 Size; // ax
  __int128 v15; // xmm0
  __int64 v16; // xmm1_8
  unsigned __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned __int16 v19; // ax
  __int64 v20; // r8
  bool v21; // zf
  char v22; // al
  unsigned int v23; // edx
  _BYTE *v24; // rcx
  __int64 i; // rdx
  __int128 v26; // [rsp+20h] [rbp-58h] BYREF
  __int128 v27; // [rsp+30h] [rbp-48h]
  __int128 v28; // [rsp+40h] [rbp-38h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v26 = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v27 = 0LL;
  v28 = 0LL;
  if ( IoIs32bitProcess(a2) )
  {
    if ( (unsigned int)Options < 0x28 )
    {
      return 3221225485LL;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp->Type != 40 )
    {
      return 3221225561LL;
    }
    Size = MasterIrp->Size;
    if ( (Size & 4) != 0 && !LODWORD(MasterIrp->MdlAddress) )
    {
      return 3221225485LL;
    }
    if ( (Size & 2) != 0 && !LODWORD(MasterIrp->MdlAddress) )
    {
      return 3221225485LL;
    }
    v9 = (_IRP *)&v26;
    v15 = *(_OWORD *)&MasterIrp->Type;
    *((_QWORD *)&v28 + 1) = MasterIrp->ThreadListEntry.Flink;
    v16 = *(_QWORD *)&MasterIrp->Flags;
    *(_QWORD *)&v28 = MasterIrp->AssociatedIrp.MasterIrp;
    *((_QWORD *)&v27 + 1) = *(&MasterIrp->Flags + 1);
    v26 = v15;
    *(_QWORD *)&v27 = v16;
  }
  else
  {
    if ( (unsigned int)Options < 0x30 )
    {
      return 3221225485LL;
    }
    v9 = a2->AssociatedIrp.MasterIrp;
    Type = v9->Type;
    if ( a3 )
    {
      if ( Type != 48 )
      {
        return 3221225561LL;
      }
    }
    else if ( Type != 48 )
    {
      return 3221225561LL;
    }
    v12 = v9->Size;
    if ( (v12 & 4) != 0 && !LODWORD(v9->MdlAddress) )
    {
      return 3221225485LL;
    }
    if ( (v12 & 2) != 0 && !LODWORD(v9->MdlAddress) )
    {
      return 3221225485LL;
    }
  }
  if ( a3 )
  {
    v20 = *(_QWORD *)(a1 + 8);
    v21 = (*(unsigned int *)(v20 + 152) & (__int64)v9->AssociatedIrp.MasterIrp) == 0;
  }
  else
  {
    v17 = (unsigned __int64)v9->AssociatedIrp.MasterIrp;
    if ( (unsigned __int16)v9->Type > v17 && LODWORD(v9->MdlAddress) )
    {
      return 3221225485LL;
    }
    if ( v17 > 0xFFFFFFFF )
    {
      return 3221225621LL;
    }
    v18 = v17 + LODWORD(v9->MdlAddress);
    if ( v18 < (unsigned int)v17 )
    {
      return 3221225621LL;
    }
    v19 = v9->Size;
    if ( (v19 & 4) != 0 && v18 > (unsigned int)Options )
    {
      return 3221225485LL;
    }
    if ( (v19 & 2) != 0 && v18 > Length )
    {
      return 3221225485LL;
    }
    v20 = *(_QWORD *)(a1 + 8);
    v21 = ((__int64)((__int64)a2->AssociatedIrp.MasterIrp + v17) & *(unsigned int *)(v20 + 152)) == 0;
  }
  if ( !v21
    || (*(_DWORD *)(v20 + 152) & (__int64)v9->MdlAddress) != 0
    || (unsigned int)(HIDWORD(v9->MdlAddress) - 1) > 0x1A5DF )
  {
    return 3221225485LL;
  }
  if ( Length > (unsigned int)Options )
  {
    memset_0((char *)a2->AssociatedIrp.MasterIrp + Options, 0, Length - (unsigned int)Options);
  }
  v22 = BYTE6(v9->ThreadListEntry.Blink);
  if ( v22 != -76 )
  {
    if ( v22 != -15 )
    {
      return 0LL;
    }
    if ( !a3 )
    {
      if ( g_InWinPE )
      {
        v24 = (char *)v9->AssociatedIrp.MasterIrp + (unsigned __int64)a2->AssociatedIrp.MasterIrp;
        if ( (unsigned int)Options >= 0x230 && LODWORD(v9->MdlAddress) >= 0x200 && (*v24 & 1) == 0 )
        {
          for ( i = 0LL; (unsigned int)i < 0x20; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned __int8)WellKnownPassword[i] != (char)v24[i + 2] )
            {
              return 3221225485LL;
            }
          }
          return 0LL;
        }
      }
    }
    return 3221225485LL;
  }
  v23 = 0;
  if ( !g_InWinPE )
  {
    return (unsigned int)-1073741637;
  }
  return v23;
}
