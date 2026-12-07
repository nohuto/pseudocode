/*
 * XREFs of ?SetBufferProperty@CExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?FreePersistentCache@CExpressionMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?SetBufferProperty@CBaseExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall DirectComposition::CExpressionMarshaler::SetBufferProperty(
        DirectComposition::CExpressionMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        char *a4,
        size_t Size,
        bool *a6)
{
  unsigned int v6; // ebx
  unsigned __int64 v9; // rsi
  __int64 v10; // r12
  char *v11; // rax
  char *v12; // rbp
  _DWORD *v13; // r14
  _DWORD *v14; // r15
  unsigned int v15; // eax
  struct DirectComposition::CResourceMarshaler *v16; // rax
  __int64 v17; // r8
  int v18; // eax
  DirectComposition::CResourceMarshaler **v19; // r14
  __int64 v20; // rcx
  PVOID v21; // rax
  PVOID v22; // r14
  int v25; // [rsp+80h] [rbp+18h]

  v6 = 0;
  *a6 = 0;
  if ( a3 == 14 )
  {
    if ( *((_QWORD *)this + 23) )
    {
      return (unsigned int)-1073741790;
    }
    v20 = 20 * (Size / 0x14);
    if ( Size == v20 )
    {
      v21 = Win32AllocPoolWithQuotaImpl(v20, Size, 0x78654344u);
      v22 = v21;
      if ( v21 )
      {
        memmove(v21, a4, Size);
        *((_QWORD *)this + 23) = v22;
        *((_DWORD *)this + 48) = Size / 0x14;
        *a6 = 1;
        *((_DWORD *)this + 4) &= ~0x800u;
        return v6;
      }
      return (unsigned int)-1073741801;
    }
    return (unsigned int)-1073741811;
  }
  if ( a3 != 15 )
  {
    return (unsigned int)DirectComposition::CBaseExpressionMarshaler::SetBufferProperty(this, a2, a3, a4, Size, a6);
  }
  if ( (Size & 0xF) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v9 = Size >> 4;
  v10 = (unsigned int)(Size >> 4);
  v11 = (char *)Win32AllocPoolWithQuotaImpl((__int64)this, 24 * v10, 0x78654344u);
  v12 = v11;
  if ( !v11 )
  {
    return (unsigned int)-1073741801;
  }
  v13 = a4 + 8;
  v25 = 0;
  v14 = v11 + 12;
  v15 = 0;
  while ( v15 < (unsigned int)v9 )
  {
    v16 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(a2, *(v13 - 2));
    if ( !v16 || !DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v16 + 9), 155, v16) )
    {
      v6 = -1073741811;
      GreDeleteFastMutex(v12);
      return v6;
    }
    *(_QWORD *)(v14 - 3) = v17;
    *(v14 - 1) = *(v13 - 1);
    *v14 = *v13;
    v18 = v13[1];
    v13 += 4;
    v14[1] = v18;
    v15 = ++v25;
    v14 += 6;
  }
  DirectComposition::CExpressionMarshaler::FreePersistentCache(this, a2);
  if ( (_DWORD)v9 )
  {
    v19 = (DirectComposition::CResourceMarshaler **)v12;
    do
    {
      DirectComposition::CResourceMarshaler::AddRef(*v19);
      v19 += 3;
      --v10;
    }
    while ( v10 );
  }
  *((_QWORD *)this + 19) = v12;
  *((_DWORD *)this + 40) = v9;
  *((_DWORD *)this + 41) = v9;
  return v6;
}
