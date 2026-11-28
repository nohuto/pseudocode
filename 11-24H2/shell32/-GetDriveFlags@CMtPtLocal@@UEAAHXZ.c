/*
 * XREFs of ?GetDriveFlags@CMtPtLocal@@UEAAHXZ @ 0x1805AD300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetDriveFlags(CMtPtLocal *this)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rdx
  int v4; // eax
  unsigned int v5; // ecx
  DWORD pcbData[4]; // [rsp+40h] [rbp-C8h] BYREF
  _WORD pvData[80]; // [rsp+50h] [rbp-B8h] BYREF

  v2 = 0;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 400LL))(this) )
    {
      v2 = 128;
      v3 = L"AudioCD\\shell";
    }
    else
    {
      if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 416LL))(this) )
        goto LABEL_10;
      v2 = 0x4000;
      v3 = L"DVD\\shell";
    }
    pcbData[0] = 160;
    pvData[0] = 0;
    if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, v3, 0LL, 2, 0LL, pvData, pcbData) && pvData[0] )
      v2 |= 0x100u;
  }
  else
  {
    v2 = 1024;
  }
LABEL_10:
  v4 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 536LL))(this);
  v5 = v2 | 0x140;
  if ( !v4 )
    return v2;
  return v5;
}
