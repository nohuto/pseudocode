/*
 * XREFs of ?get_Contact@CContactPostActivatedEventArgs@@UEAAJPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803A8330
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BE4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CContactPostActivatedEventArgs::get_Contact(
        CContactPostActivatedEventArgs *this,
        struct IContact **a2)
{
  __int64 result; // rax
  AgileGitPtr *v3; // rcx

  result = 0LL;
  v3 = (CContactPostActivatedEventArgs *)((char *)this + 24);
  *a2 = 0LL;
  if ( *(_QWORD *)v3 )
    return AgileGitPtr::CopyLocal(v3, &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64, (void **)a2);
  return result;
}
