/*
 * XREFs of hfontCreate
 * Callers:
 *     bInitOneStockFontInternal
 *     bInitStockFontsInternal
 *     bInitSystemFont
 *     GreCreateFontIndirectW
 *     hfontCreatePublic
 *     hfontInitDefaultGuiFont
 *     NtGdiHfontCreate
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall hfontCreate(char *Src, int a2, int a3, __int64 a4, int a5)
{
  unsigned int v9; // eax
  unsigned int v10; // ebx
  _DWORD *Object; // rax
  __int64 v12; // rdi
  Gre::Base *v13; // rcx
  char *i; // rbx
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 inserted; // rsi
  __int64 v18; // rbx
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-A1h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-91h] BYREF
  _OWORD v22[2]; // [rsp+40h] [rbp-81h] BYREF
  OBJECT *v23; // [rsp+60h] [rbp-61h]
  _BYTE v24[96]; // [rsp+70h] [rbp-51h] BYREF

  if ( !Src )
  {
    return 0LL;
  }
  v9 = *((_DWORD *)Src + 88);
  if ( v9 > 0x10 )
  {
    return 0LL;
  }
  v10 = 4 * v9 + 356;
  Object = (_DWORD *)AllocateObject(4 * v9 + 632, 10LL);
  v12 = (__int64)Object;
  if ( !Object )
  {
    return 0LL;
  }
  Object[6] = a2;
  Object[7] = a3;
  Object[68] = v10;
  memmove(Object + 69, Src, v10);
  *(_DWORD *)(v12 + 32) = 0;
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  DestinationString = 0LL;
  *(_DWORD *)(v12 + 36) = *(_DWORD *)(*((_QWORD *)Gre::Base::Globals(v13) + 221) + 1573016LL);
  for ( i = Src + 28; i < Src + 90; i += 2 )
  {
    if ( !*(_WORD *)i )
    {
      break;
    }
  }
  v15 = (i - (Src + 28)) >> 1;
  if ( (_DWORD)v15 )
  {
    SourceString.Buffer = (PWCH)(Src + 28);
    DestinationString.Buffer = (PWCH)(v12 + 208);
    SourceString.Length = 2 * v15;
    SourceString.MaximumLength = 64;
    DestinationString.MaximumLength = 64;
    RtlUpcaseUnicodeString(&DestinationString, &SourceString, 0);
  }
  *(_WORD *)(v12 + 208 + 2LL * (int)v15) = 0;
  *((_DWORD *)Src + 3) = lNormAngle(*((unsigned int *)Src + 3));
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v24);
  memset(v22, 0, sizeof(v22));
  PushThreadGuardedObject(
    (__int64)v22,
    (__int64)v22,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  v23 = 0LL;
  LOBYTE(v16) = 10;
  inserted = HmgInsertObjectInternal(v12, a5 | 1u, v16);
  if ( !inserted )
  {
    FreeObject(v12, 10LL);
    if ( v23 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v23);
    }
    PopThreadGuardedObject((__int64)v22);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v24);
    return 0LL;
  }
  v23 = (OBJECT *)v12;
  v18 = HmgPentryFromPobj(v12);
  *(_QWORD *)(v18 + 16) = GreEncodeUserModePointer(a4);
  if ( v23 )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v23);
  }
  PopThreadGuardedObject((__int64)v22);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v24);
  return inserted;
}
