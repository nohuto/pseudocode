/*
 * XREFs of TpReleaseIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TppAlpcpFree
 *     TppCleanupGroupMemberRelease
 *     TppFreeWait
 *     TppIopValidateIo
 *     TppSimplepFree
 */

void TpReleaseIoCompletion(PTP_IO Io)
{
  void (__fastcall *Free)(_TPP_CLEANUP_GROUP_MEMBER *); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)TppIopValidateIo((__int64)Io, 1, 0) )
  {
    if ( TppCleanupGroupMemberRelease((__int64)Io, 1) )
    {
      Io->CleanupGroupMember.ReleaseCaller.ReturnAddress = retaddr;
      if ( _InterlockedExchangeAdd(&Io->CleanupGroupMember.Refcount.Refcount, 0xFFFFFFFF) == 1 )
      {
        Free = Io->CleanupGroupMember.VFuncs->Free;
        if ( (char *)Free == (char *)TppSimplepFree )
        {
          TppSimplepFree(Io);
        }
        else if ( (char *)Free == (char *)TppFreeWait )
        {
          TppFreeWait((__int64)Io);
        }
        else if ( (char *)Free == (char *)TppAlpcpFree )
        {
          TppAlpcpFree((__int64)Io);
        }
        else
        {
          Free(&Io->CleanupGroupMember);
        }
      }
    }
  }
}
