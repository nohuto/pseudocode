/*
 * XREFs of MiDbgReleaseAddress
 * Callers:
 *     MiDbgCopyMemory
 * Callees:
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiPteInShadowRange
 *     MiRealVaToFlushType
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

void __fastcall MiDbgReleaseAddress(unsigned __int64 a1, ULONG_PTR *a2, char a3)
{
  ULONG_PTR v3; // rbx
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  ULONG_PTR *v8; // rdi
  int v9; // ebp
  __int64 v10; // rcx
  int v11; // eax
  BOOL v12; // edx
  ULONG_PTR v13; // [rsp+48h] [rbp+10h] BYREF

  v3 = *a2;
  if ( *a2 )
  {
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(a1) )
    {
      v6 = (a1 >> 18) & 0x3FFFFFF8;
      v7 = 0xFFFFF6FB40000000uLL;
    }
    else
    {
      v6 = (a1 >> 9) & 0x7FFFFFFFF8LL;
      v7 = 0xFFFFF68000000000uLL;
    }
    v8 = (ULONG_PTR *)(v7 + v6);
    _InterlockedIncrement(&dword_140E30364);
    v13 = v3;
    v9 = 0;
    if ( MiPteInShadowRange((unsigned __int64)v8) )
    {
      v11 = MiSanitizeShadowPxe(v10, (__int64)&v13);
      v3 = v13;
      v9 = v11;
    }
    if ( _bittest64(&MiFlags, 0x24u) && (v3 & 0x20) == 0 && (unsigned __int64)v8 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v8, v3, 128);
    }
    *v8 = v3;
    if ( v9 )
    {
      MiWritePteShadow((__int64)v8, v3);
    }
    _InterlockedDecrement(&dword_140E30364);
    v12 = MiRealVaToFlushType(a1);
    if ( (a3 & 4) != 0 )
    {
      KeFlushSingleCurrentTb(a1, v12);
    }
    else
    {
      KeFlushSingleTb(a1, v12, 2);
    }
  }
}
