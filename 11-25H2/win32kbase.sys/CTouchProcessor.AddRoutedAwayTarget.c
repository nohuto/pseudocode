/*
 * XREFs of ?AddRoutedAwayTarget@CTouchProcessor@@AEAAXGVCInputDest@@@Z
 * Callers:
 *     ?GenerateRoutedAwayMessages@CTouchProcessor@@IEAAX_KVCInputDest@@KHH@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::AddRoutedAwayTarget(__int64 a1, __int16 a2, CInputDest *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 *i; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rbx
  __int64 *v11; // rdi
  __int64 v12; // rax

  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8549);
  }
  for ( i = *(__int64 **)(a1 + 64); i != (__int64 *)(a1 + 64); i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 16) == a2 )
    {
      v9 = Win32AllocPoolZInitImpl(256LL, 0x88uLL, 1851878741LL);
      v10 = (_QWORD *)v9;
      if ( v9 )
      {
        CInputDest::operator=(v9 + 16, (__int64)a3, v7);
        v11 = i + 35;
        v12 = *v11;
        if ( *(__int64 **)(*v11 + 8) != v11 )
        {
          __fastfail(3u);
        }
        *v10 = v12;
        v10[1] = v11;
        *(_QWORD *)(v12 + 8) = v10;
        *v11 = (__int64)v10;
      }
      break;
    }
  }
  CInputDest::~CInputDest(a3, v6, v7);
}
