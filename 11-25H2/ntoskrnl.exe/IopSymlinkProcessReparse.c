/*
 * XREFs of IopSymlinkProcessReparse
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IopFindMatchingComponentsLengthR
 *     IopGraftName
 *     IopSymlinkGetECP
 *     IopSymlinkGetMostRecentlyUsedName
 *     IopSymlinkRememberJunction
 */

void __fastcall IopSymlinkProcessReparse(PIRP Irp, __int64 a2, int *a3, char a4)
{
  ULONG_PTR Information; // rax
  __int64 v7; // rdx
  _ECP_LIST *UserBuffer; // rcx
  NTSTATUS ECP; // eax
  __int64 MostRecentlyUsedName; // rax
  unsigned __int16 MatchingComponentsLengthR; // ax
  UNICODE_STRING *v12; // [rsp+30h] [rbp+8h] BYREF

  Information = Irp->IoStatus.Information;
  if ( Information - 2684354563u <= 0x16 && (v7 = 4194817LL, _bittest64(&v7, Information - 2684354563u)) )
  {
    if ( !a4 )
    {
      IopGraftName(Irp, a2, a3);
    }
  }
  else if ( Information > 2 )
  {
    UserBuffer = (_ECP_LIST *)Irp->UserBuffer;
    v12 = 0LL;
    ECP = IopSymlinkGetECP(UserBuffer, (PVOID *)&v12);
    if ( ECP < 0
      || (MostRecentlyUsedName = IopSymlinkGetMostRecentlyUsedName((__int64)v12),
          MatchingComponentsLengthR = IopFindMatchingComponentsLengthR(
                                        (unsigned __int16 *)(a2 + 88),
                                        (unsigned __int16 *)(MostRecentlyUsedName + 16)),
          ECP = IopSymlinkRememberJunction(MatchingComponentsLengthR, a2, (__int64)Irp, v12),
          ECP < 0) )
    {
      Irp->IoStatus.Status = ECP;
    }
  }
}
