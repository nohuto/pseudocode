/*
 * XREFs of ??$copy_to@UIDeviceGraphBuffer@@@?$com_ptr_t@VCCpuMemoryBuffer@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::com_ptr_t<CCpuMemoryBuffer,wil::err_returncode_policy>::copy_to<IDeviceGraphBuffer>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  const struct _GUID *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // r9

  v2 = *a1;
  v3 = 0;
  *a2 = 0LL;
  if ( !v2 )
  {
    return 0LL;
  }
  if ( InlineIsEqualGUID(&GUID_babbea14_24f0_4cb6_b006_f02170932429, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, v4) )
  {
    *v6 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}
