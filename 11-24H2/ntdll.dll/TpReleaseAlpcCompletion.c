/*
 * XREFs of TpReleaseAlpcCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TppAlpcpFree
 *     TppAlpcpValidateAlpc
 *     TppCleanupGroupMemberRelease
 *     TppFreeWait
 *     TppSimplepFree
 */

void TpReleaseAlpcCompletion(PTP_ALPC Alpc)
{
  void (__fastcall *Free)(_TPP_CLEANUP_GROUP_MEMBER *); // rax
  _TPP_CLEANUP_GROUP_MEMBER *p_CleanupGroupMember; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)TppAlpcpValidateAlpc((__int64)Alpc, 1, 0) )
  {
    if ( TppCleanupGroupMemberRelease((__int64)&Alpc->CleanupGroupMember, 1) )
    {
      Alpc->CleanupGroupMember.ReleaseCaller.ReturnAddress = retaddr;
      if ( _InterlockedExchangeAdd(&Alpc->CleanupGroupMember.Refcount.Refcount, 0xFFFFFFFF) == 1 )
      {
        Free = Alpc->CleanupGroupMember.VFuncs->Free;
        if ( (char *)Free == (char *)TppSimplepFree )
        {
          TppSimplepFree(&Alpc->CleanupGroupMember.Refcount.Refcount);
        }
        else if ( (char *)Free == (char *)TppFreeWait )
        {
          TppFreeWait((__int64)&Alpc->CleanupGroupMember);
        }
        else
        {
          p_CleanupGroupMember = &Alpc->CleanupGroupMember;
          if ( (char *)Free == (char *)TppAlpcpFree )
          {
            TppAlpcpFree((__int64)p_CleanupGroupMember);
          }
          else
          {
            Free(p_CleanupGroupMember);
          }
        }
      }
    }
  }
}
