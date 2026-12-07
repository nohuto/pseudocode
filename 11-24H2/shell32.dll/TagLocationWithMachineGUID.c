/*
 * XREFs of ?TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z
 * Callees:
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TagLocationWithMachineGUID(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  unsigned __int16 *v3; // rdx
  int inited; // ebx
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-38h] BYREF
  IID clsid; // [rsp+40h] [rbp-20h] BYREF

  v2 = *a2;
  v6 = 0LL;
  inited = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))(v2 + 176))(
             a2,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v6);
  if ( inited >= 0 )
  {
    memset(&ppropvar, 0, sizeof(ppropvar));
    clsid = 0LL;
    inited = SHGetMachineGUID(&clsid, v3);
    if ( inited >= 0 )
    {
      inited = InitPropVariantFromCLSID(&clsid, &ppropvar);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v6 + 32LL))(
                   v6,
                   L"MachineGUID",
                   &ppropvar);
        PropVariantClear(&ppropvar);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)inited;
}
