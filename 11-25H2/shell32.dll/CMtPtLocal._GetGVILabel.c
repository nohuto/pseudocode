/*
 * XREFs of ?_GetGVILabel@CMtPtLocal@@EEAAHPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?GetLabel@CVolume@@QEAAJPEAGK@Z
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _GetVolumeInformationWithTimeout
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::_GetGVILabel(CMtPtLocal *this, char *a2, unsigned int a3)
{
  CVolume **v3; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  char *v9; // rax
  char *v10; // rax
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF

  v3 = (CVolume **)((char *)this + 576);
  *(_WORD *)a2 = 0;
  v7 = 1;
  if ( CMtPtLocal::CanUseVolume(this) && (*((_BYTE *)*v3 + 32) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 488LL))(v8)
      && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
    {
      return (int)CVolume::GetLabel(*v3, a2, a3) >= 0;
    }
  }
  else if ( !*v3 || *(_DWORD *)*v3 )
  {
    v10 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 568LL))(v8);
    GetVolumeInformationWithTimeout(v10, a2, a3, 0LL, 0LL, 0LL, 0LL, 0);
  }
  else
  {
    v9 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 568LL))(v8);
    if ( (unsigned int)GetVolumeInformationWithTimeout(v9, (char *)v12, 0x104u, 0LL, 0LL, 0LL, 0LL, 0) )
    {
      CVolume::SetLabel((HLOCAL *)*v3, v12);
    }
  }
  return v7;
}
