/*
 * XREFs of ?ReleaseContents@CBitmapSourceArray@@QEAAX_N@Z
 * Callers:
 *     ??1CButton@@MEAA@XZ
 *     ??1WindowFrame@CTopLevelWindow@@UEAA@XZ
 *     ?CleanupAnimationResources@CWindowIconic@@QEAAXXZ
 *     ?CleanupThemeStatics@CWindowIconic@@SAXXZ
 *     ?CopyAndAddRef@CBitmapSourceArray@@QEAAJAEBV1@@Z
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CBitmapSourceArray::ReleaseContents(CBitmapSourceArray *this, char a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  CBaseObject *v6; // rcx

  if ( *((_DWORD *)this + 6) )
  {
    v4 = *((unsigned int *)this + 6);
    v5 = 0LL;
    do
    {
      v6 = *(CBaseObject **)(v5 + *(_QWORD *)this);
      if ( v6 )
      {
        CBaseObject::Release(v6);
        *(_QWORD *)(v5 + *(_QWORD *)this) = 0LL;
      }
      v5 += 8LL;
      --v4;
    }
    while ( v4 );
  }
  *((_DWORD *)this + 6) = 0;
  if ( a2 )
  {
    DynArrayImpl<0>::ShrinkToSize((__int64)this, 8u);
  }
}
