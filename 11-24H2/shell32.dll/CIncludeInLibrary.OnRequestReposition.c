/*
 * XREFs of ?OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CIncludeInLibrary::OnRequestReposition(CIncludeInLibrary *this, const struct tagRECT *a2)
{
  int v2; // esi
  int v5; // edx
  tagRECT rc; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 13);
  rc = *a2;
  if ( (unsigned int)Mirror_IsThreadRTL() || GetSystemMetrics(40) )
  {
    v5 = a2->left + *((_DWORD *)this + 12) - a2->right;
  }
  else
  {
    v5 = *((_DWORD *)this + 10);
  }
  OffsetRect(&rc, v5, v2);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 8) + 192LL))(
           *((_QWORD *)this + 8),
           (unsigned int)rc.left,
           (unsigned int)rc.top);
}
