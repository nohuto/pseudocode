/*
 * XREFs of ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180058540
 * Callers:
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180043A18 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?OpenByPackageSIDAsString@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x1800A2454 (-OpenByPackageSIDAsString@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJ.c)
 *     ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x1801155B4 (-OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cach.c)
 *     ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x180128F84 (-GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$reset@PEAG@?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x1800A3474 (--$reset@PEAG@-$unique_ptr@$$BY0A@GU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil@@@w.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::Append(
        StateRepository::Cache::Key_NoThrow *this,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // r14
  __int64 v4; // rbx
  const unsigned __int16 *v5; // rax
  __int64 v6; // rbp
  unsigned __int64 v7; // rsi
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  _WORD *v11; // rax
  unsigned int v12; // edi
  _WORD *v13; // r8
  _WORD *v14; // rcx
  _WORD *v16; // rcx
  __int64 v17; // rdx
  void *v18; // rax
  void *v19; // rdi
  __int16 v20; // ax
  int v21; // [rsp+20h] [rbp-38h]
  int v22; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = a2;
  if ( !a2 )
    return 0LL;
  v4 = 0LL;
  v5 = a2;
  v6 = 0LL;
  while ( *v5 )
  {
    if ( (unsigned __int64)++v4 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL,
        v21);
      return 2147942487LL;
    }
    if ( *v5 == 94 )
      ++v6;
    ++v5;
  }
  v7 = v4 + v6 + *((_QWORD *)this + 65) + 1LL;
  if ( v7 <= *((_QWORD *)this + 66) )
  {
    v7 = *((_QWORD *)this + 66);
LABEL_10:
    v8 = *((_QWORD *)this + 67);
    if ( v6 )
    {
      v16 = (_WORD *)(v8 + 2LL * *((_QWORD *)this + 65));
      if ( v4 )
      {
        v17 = v4;
        do
        {
          if ( *v2 == 94 )
            *v16++ = 94;
          v20 = *v2++;
          *v16++ = v20;
          --v17;
        }
        while ( v17 );
      }
      *v16 = 0;
    }
    else
    {
      v9 = 2147483646LL;
      if ( v7 - 1 > 0x7FFFFFFE )
      {
        v12 = -2147024809;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x149,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)v12,
          v21);
        return v12;
      }
      v10 = v7;
      v11 = (_WORD *)*((_QWORD *)this + 67);
      do
      {
        if ( !*v11 )
          break;
        ++v11;
        --v10;
      }
      while ( v10 );
      v12 = -2147024809;
      if ( !v10 )
        goto LABEL_23;
      v13 = (_WORD *)(v8 + 2 * (v7 - v10));
      do
      {
        if ( !v9 )
          break;
        if ( !*v2 )
          break;
        *v13++ = *v2++;
        --v9;
        --v10;
      }
      while ( v10 );
      v14 = v13 - 1;
      v12 = -2147024774;
      if ( v10 )
      {
        v14 = v13;
        v12 = 0;
      }
      *v14 = 0;
      if ( !v10 )
        goto LABEL_23;
    }
    *((_QWORD *)this + 65) += v4;
    return 0LL;
  }
  v18 = (void *)SRCache_AllocStringBuffer((unsigned int)v7);
  v19 = v18;
  if ( v18 )
  {
    memcpy_0(v18, *((const void **)this + 67), 2LL * *((_QWORD *)this + 66));
    wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::reset<unsigned short *>(
      this,
      v19);
    *((_QWORD *)this + 67) = *(_QWORD *)this;
    *((_QWORD *)this + 66) = v7;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B4,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)0x8007000ELL,
    v21);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x146,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)0x8007000ELL,
    v22);
  return 2147942414LL;
}
