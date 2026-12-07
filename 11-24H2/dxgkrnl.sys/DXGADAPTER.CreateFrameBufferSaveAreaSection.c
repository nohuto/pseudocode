/*
 * XREFs of ?CreateFrameBufferSaveAreaSection@DXGADAPTER@@QEAAJI_K@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::CreateFrameBufferSaveAreaSection(DXGADAPTER *this, unsigned int a2, __int64 a3)
{
  __int64 v3; // rsi
  int Section; // eax
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-48h]
  __int64 v10; // [rsp+28h] [rbp-40h]
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF

  v3 = 344LL * a2;
  if ( *(_QWORD *)(*((_QWORD *)this + 380) + v3 + 64) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11340;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pPhysicalAdapter[PhysicalAdapterIndex].m_FrameBufferSaveAreaSection == nullptr",
      11340LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LODWORD(v10) = 0x8000000;
  LODWORD(v9) = 4;
  v11 = 0LL;
  v12 = a3;
  Section = MmCreateSection((__int64)&v11, 0LL, 0LL, (__int64)&v12, v9, v10, 0LL, 0LL);
  v7 = Section;
  if ( Section >= 0 )
  {
    *(_QWORD *)(*((_QWORD *)this + 380) + v3 + 64) = v11;
  }
  else
  {
    WdLogSingleEntry1(2LL, Section);
    WdLogGlobalForLineNumber = 11355;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create section object for buffer save area size. Status 0x%I64x",
      v7,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v7;
}
