/*
 * XREFs of ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z @ 0x1800146B4
 * Callers:
 *     ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z @ 0x1800148B0 (-AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CF1C (--_U@YAPEAX_K@Z.c)
 *     ?Add@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAHAEBQEAG0@Z @ 0x180014604 (-Add@-$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAHAEBQEAG0@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180014F18 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?ocslen@@YAHPEBG@Z @ 0x18001C94C (-ocslen@@YAHPEBG@Z.c)
 *     memcpy_s_0 @ 0x18001D738 (memcpy_s_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CExpansionVector::Add(
        ATL::CExpansionVector *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // r15
  const unsigned __int16 *v4; // r14
  __int64 v5; // rax
  __int64 v6; // r13
  size_t v7; // rax
  void *v8; // r12
  errno_t v9; // ecx
  errno_t v10; // eax
  void *v11; // rdi
  void *v12; // rbx
  void *v14; // [rsp+20h] [rbp-68h] BYREF
  void *v15; // [rsp+28h] [rbp-60h] BYREF
  __int64 v16; // [rsp+30h] [rbp-58h]
  rsize_t DestinationSize; // [rsp+38h] [rbp-50h]
  void *v18; // [rsp+40h] [rbp-48h]
  unsigned int v26; // [rsp+A8h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  if ( !a2 || !a3 )
    return 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = 2 * v5 + 2;
  v16 = v6;
  v14 = 0LL;
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
    v7 = -1LL;
  try
  {
    v8 = operator new[](v7);
    v14 = v8;
  }
  catch ( ... )
  {
    v3 = a3;
    v4 = a2;
    v6 = v16;
    v8 = v14;
  }
  try
  {
    v11 = v8;
    v18 = v8;
    v26 = 1;
    DestinationSize = 2LL * (int)(ocslen(v3) + 1);
    v12 = operator new[](saturated_mul(DestinationSize, 2uLL));
    v15 = v12;
  }
  catch ( ... )
  {
    v26 = 1;
    v3 = a3;
    v4 = a2;
    v6 = v16;
    v8 = v14;
    v11 = v18;
    v12 = v15;
  }
  if ( v8
    && v12
    && (v9 = memcpy_s_0(v8, v6, v4, v6),
        ATL::AtlCrtErrorCheck(v9),
        v10 = memcpy_s_0(v12, DestinationSize, v3, DestinationSize),
        ATL::AtlCrtErrorCheck(v10),
        (unsigned int)ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::Add(
                        (__int64)this,
                        &v14,
                        &v15)) )
  {
    v11 = 0LL;
    v12 = 0LL;
  }
  else
  {
    v26 = 0;
  }
  operator delete(v12);
  operator delete(v11);
  return v26;
}
