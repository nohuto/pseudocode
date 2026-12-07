/*
 * XREFs of ?GetIntegratedDisplayIntendedUsage@KernelDriver@@UEBAJPEAW4_DXGK_DISPLAY_USAGE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DpiFdoGetChildDescriptor
 */

__int64 __fastcall KernelDriver::GetIntegratedDisplayIntendedUsage(
        KernelDriver *this,
        enum _DXGK_DISPLAY_USAGE *a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  _QWORD *ChildDescriptor; // rax
  unsigned int v6; // r9d
  _BYTE *v7; // r10
  __int64 v8; // rcx

  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    ChildDescriptor = DpiFdoGetChildDescriptor(
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 216LL) + 64LL),
                        *((_DWORD *)this + 8),
                        a3,
                        0LL);
    if ( ChildDescriptor && (v8 = ChildDescriptor[13]) != 0 )
    {
      result = v6;
      LOBYTE(v6) = *(_BYTE *)(v8 + 121);
    }
    else
    {
      result = ChildDescriptor != 0LL ? -1071841279 : -1073741811;
    }
    *v7 = v6;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741632LL);
    result = 3221225664LL;
    WdLogGlobalForLineNumber = 117;
  }
  return result;
}
