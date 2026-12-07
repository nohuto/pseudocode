/*
 * XREFs of CmpCopySaclToVirtualKey
 * Callers:
 *     CmpDoBuildVirtualStack
 * Callees:
 *     CmpDereferenceSecurityNode
 *     CmpFreeSecurityDescriptor
 *     CmpGetSecurityDescriptorNodeEx
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCreateSecurityDescriptor
 *     RtlGetDaclSecurityDescriptor
 *     RtlGetGroupSecurityDescriptor
 *     RtlGetOwnerSecurityDescriptor
 *     RtlGetSaclSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 *     SeCaptureSecurityDescriptor
 *     SeReleaseSecurityDescriptor
 */

__int64 __fastcall CmpCopySaclToVirtualKey(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v5; // eax
  ULONG_PTR v6; // rdx
  bool v9; // zf
  unsigned int v10; // r12d
  void *v11; // rsi
  unsigned __int64 v12; // r14
  unsigned __int64 CellPaged; // rax
  int SaclSecurityDescriptor; // ebx
  BOOLEAN v15; // r13
  unsigned __int64 CellFlat; // rax
  _WORD *v17; // rsi
  unsigned int v18; // r12d
  __int64 v19; // r13
  unsigned int BugCheckParameter4; // [rsp+40h] [rbp-41h]
  unsigned int BugCheckParameter4_4; // [rsp+44h] [rbp-3Dh] BYREF
  unsigned int v23[2]; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v24[2]; // [rsp+50h] [rbp-31h] BYREF
  PSID Owner; // [rsp+58h] [rbp-29h] BYREF
  PACL Sacl; // [rsp+60h] [rbp-21h] BYREF
  void *Src; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int64 v28; // [rsp+70h] [rbp-11h]
  _OWORD SecurityDescriptor[2]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v30; // [rsp+98h] [rbp+17h]
  BOOLEAN SaclDefaulted; // [rsp+E0h] [rbp+5Fh] BYREF
  BOOLEAN SaclPresent; // [rsp+E8h] [rbp+67h] BYREF
  __int64 v33; // [rsp+F8h] [rbp+77h]

  v33 = a4;
  v5 = *(_DWORD *)(a4 + 44);
  v6 = *(unsigned int *)(a2 + 44);
  SaclPresent = 0;
  v30 = 0LL;
  SaclDefaulted = 0;
  v9 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v24[0] = -1;
  v10 = -1;
  v23[0] = -1;
  v11 = 0LL;
  BugCheckParameter4_4 = -1;
  v12 = 0LL;
  v24[1] = 0;
  Owner = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v23[1] = 0;
  Sacl = 0LL;
  Src = 0LL;
  BugCheckParameter4 = v5;
  if ( v9 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, v6, (__int64)v24);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, v6, v24);
  }
  v28 = CellPaged;
  SaclSecurityDescriptor = RtlGetSaclSecurityDescriptor(
                             (PSECURITY_DESCRIPTOR)(CellPaged + 20),
                             &SaclPresent,
                             &Sacl,
                             &SaclDefaulted);
  if ( SaclSecurityDescriptor < 0 )
  {
    goto LABEL_32;
  }
  v15 = SaclPresent;
  if ( !SaclPresent )
  {
    goto LABEL_23;
  }
  if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(a3, BugCheckParameter4, v23);
  }
  else
  {
    CellFlat = HvpGetCellPaged(a3, BugCheckParameter4, (__int64)v23);
  }
  v17 = (_WORD *)(CellFlat + 20);
  v12 = CellFlat;
  SaclSecurityDescriptor = RtlCreateSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 *)(CellFlat + 20));
  if ( SaclSecurityDescriptor >= 0 )
  {
    WORD1(SecurityDescriptor[0]) = v17[1] & 0x7FFF;
    SaclSecurityDescriptor = RtlSetSaclSecurityDescriptor(SecurityDescriptor, v15, Sacl, SaclDefaulted);
    if ( SaclSecurityDescriptor >= 0 )
    {
      SaclSecurityDescriptor = RtlGetOwnerSecurityDescriptor(v17, &Owner, &SaclDefaulted);
      if ( SaclSecurityDescriptor >= 0 )
      {
        SaclSecurityDescriptor = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, Owner, SaclDefaulted);
        if ( SaclSecurityDescriptor >= 0 )
        {
          SaclSecurityDescriptor = RtlGetGroupSecurityDescriptor(v17, &Owner, &SaclDefaulted);
          if ( SaclSecurityDescriptor >= 0 )
          {
            SaclSecurityDescriptor = RtlSetGroupSecurityDescriptor(SecurityDescriptor, Owner, SaclDefaulted);
            if ( SaclSecurityDescriptor >= 0 )
            {
              SaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v17, &SaclPresent, &Sacl, &SaclDefaulted);
              if ( SaclSecurityDescriptor >= 0 )
              {
                SaclSecurityDescriptor = RtlSetDaclSecurityDescriptor(
                                           SecurityDescriptor,
                                           SaclPresent,
                                           Sacl,
                                           SaclDefaulted);
                if ( SaclSecurityDescriptor >= 0 )
                {
                  SaclSecurityDescriptor = SeCaptureSecurityDescriptor((__int64)SecurityDescriptor, 0, 1, 1, &Src);
                  if ( SaclSecurityDescriptor < 0
                    || (SaclSecurityDescriptor = HvpMarkCellDirty(a3, BugCheckParameter4, 0, 0),
                        SaclSecurityDescriptor < 0)
                    || (SaclSecurityDescriptor = HvpMarkCellDirty(a3, *(unsigned int *)(v12 + 4), 0, 0),
                        SaclSecurityDescriptor < 0)
                    || (SaclSecurityDescriptor = HvpMarkCellDirty(a3, *(unsigned int *)(v12 + 8), 0, 0),
                        SaclSecurityDescriptor < 0) )
                  {
                    v11 = Src;
                  }
                  else
                  {
                    v18 = a5;
                    v11 = Src;
                    v19 = v33;
                    SaclSecurityDescriptor = CmpGetSecurityDescriptorNodeEx(
                                               a3,
                                               a5,
                                               v33,
                                               a5 >> 31,
                                               Src,
                                               0,
                                               &BugCheckParameter4_4);
                    if ( SaclSecurityDescriptor >= 0 )
                    {
                      CmpFreeSecurityDescriptor(a3, v18);
                      v10 = -1;
                      *(_DWORD *)(v19 + 44) = BugCheckParameter4_4;
LABEL_23:
                      SaclSecurityDescriptor = 0;
                      goto LABEL_24;
                    }
                    v10 = BugCheckParameter4_4;
                  }
LABEL_24:
                  if ( v11 )
                  {
                    SeReleaseSecurityDescriptor(v11, 0, 1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v12 )
  {
    if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a3, (__int64)v23);
    }
    else
    {
      HvpReleaseCellPaged(a3, v23);
    }
  }
LABEL_32:
  if ( v28 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v24);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v24);
    }
  }
  if ( v10 != -1 )
  {
    CmpDereferenceSecurityNode(a3, v10);
  }
  return (unsigned int)SaclSecurityDescriptor;
}
