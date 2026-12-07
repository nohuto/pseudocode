/*
 * XREFs of RtlWow64GetCurrentCpuArea
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetExtendedContextLength3
 */

__int64 __fastcall RtlWow64GetCurrentCpuArea(_WORD *a1, __int64 *a2, _QWORD *a3)
{
  unsigned __int64 v4; // r8
  _WORD *v7; // rbp
  __int16 v8; // si
  int v10; // ecx
  unsigned int v11; // edi
  __int64 v12; // rcx
  _QWORD *v13; // rax
  unsigned int v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  v14 = 0;
  v7 = NtCurrentTeb()->TlsSlots[1];
  v8 = v7[1];
  if ( v8 == 332 )
  {
    v10 = 0x10000;
    v11 = 2;
    v4 = SharedUserData.XState.EnabledFeatures & 0x40000000000009FCLL;
    if ( (SharedUserData.XState.EnabledFeatures & 0x40000000000009FCLL) != 0 )
    {
      v10 = 65600;
    }
  }
  else if ( v7[1] == 452 )
  {
    v10 = 0x200000;
    v11 = 4;
  }
  else if ( (unsigned __int16)v7[1] == 34404 )
  {
    v10 = 0x100000;
    v11 = 8;
  }
  else
  {
    if ( (unsigned __int16)v7[1] != 43620 )
    {
      return 3221225485LL;
    }
    v10 = 0x400000;
    v11 = 8;
  }
  RtlGetExtendedContextLength3(v10, &v14, v4, 2147353560LL);
  v12 = ~(v11 * 2 - 1LL) & ((unsigned __int64)&v7[v11 + 1] + 1);
  v13 = (_QWORD *)((v12 + v14 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( a1 )
  {
    *a1 = v8;
  }
  if ( a2 )
  {
    *a2 = v12;
  }
  if ( a3 )
  {
    *a3 = *v13;
  }
  return 0LL;
}
