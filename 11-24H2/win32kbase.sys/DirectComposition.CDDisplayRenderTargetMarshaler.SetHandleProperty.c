/*
 * XREFs of ?SetHandleProperty@CDDisplayRenderTargetMarshaler@DirectComposition@@UEAAJIPEAXPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     GreDxgkGetDisplayManagerObjectType
 */

__int64 __fastcall DirectComposition::CDDisplayRenderTargetMarshaler::SetHandleProperty(
        DirectComposition::CDDisplayRenderTargetMarshaler *this,
        int a2,
        void *a3,
        bool *a4)
{
  unsigned __int32 v4; // edi
  PVOID v8; // rsi
  _OBJECT_TYPE *DisplayManagerObjectType; // rax
  NTSTATUS v10; // eax
  void *v11; // rcx
  PVOID Object; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( a2 == 2 )
  {
    v8 = 0LL;
    if ( !a3
      || (DisplayManagerObjectType = (_OBJECT_TYPE *)GreDxgkGetDisplayManagerObjectType((__int64)this),
          Object = 0LL,
          v10 = ObReferenceObjectByHandle(a3, 0x1F0000u, DisplayManagerObjectType, 1, &Object, 0LL),
          v8 = Object,
          v4 = v10,
          v10 >= 0) )
    {
      v11 = (void *)*((_QWORD *)this + 10);
      if ( v11 )
      {
        DxgkReleaseCompositionObjectReference(v11);
      }
      *((_QWORD *)this + 10) = v8;
    }
    *((_DWORD *)this + 4) |= 0x20u;
    *a4 = 1;
  }
  else
  {
    return (unsigned __int32)-1073741811;
  }
  return v4;
}
