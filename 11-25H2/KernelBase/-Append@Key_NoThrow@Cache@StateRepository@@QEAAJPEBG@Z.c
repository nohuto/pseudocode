/*
 * XREFs of ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18007F3F0
 * Callers:
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180078254 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?OpenByPackageSIDAsString@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@PEBG@Z @ 0x18010E07C (-OpenByPackageSIDAsString@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJ.c)
 *     ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x1801246E4 (-GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEA.c)
 *     ?OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J1W4DependencyGraphType@34@@Z @ 0x1801593FC (-OpenByUserAndDependentPackageAndDependencyType@DependencyGraphIndexIterator_NoThrow@Entity@Cach.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$reset@PEAG@?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x180086C90 (--$reset@PEAG@-$unique_ptr@$$BY0A@GU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil@@@w.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall StateRepository::Cache::Key_NoThrow::Append(
        StateRepository::Cache::Key_NoThrow *this,
        const unsigned __int16 *a2,
        __int64 a3)
{
  const unsigned __int16 *v3; // r14
  const unsigned __int16 *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rbp
  unsigned __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  _WORD *v12; // rax
  int v13; // edi
  __int64 v14; // rax
  char *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  signed __int64 v18; // r14
  __int16 v19; // r8
  char *v20; // rax
  _WORD *v22; // rcx
  __int64 v23; // rdx
  void *v24; // rax
  void *v25; // rsi
  __int16 v26; // ax
  int v27; // [rsp+20h] [rbp-18h]
  int v28; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  if ( !a2 )
    return 0LL;
  v5 = a2;
  v6 = 0LL;
  v7 = 0LL;
  while ( *v5 )
  {
    if ( (unsigned __int64)++v6 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL,
        v27);
      return 2147942487LL;
    }
    if ( *v5 == 94 )
      ++v7;
    ++v5;
  }
  v8 = v7 + v6 + *((_QWORD *)this + 65) + 1LL;
  if ( v8 <= *((_QWORD *)this + 66) )
  {
LABEL_9:
    v9 = *((_QWORD *)this + 67);
    if ( v7 )
    {
      v22 = (_WORD *)(v9 + 2LL * *((_QWORD *)this + 65));
      if ( v6 )
      {
        v23 = v6;
        do
        {
          if ( *v3 == 94 )
            *v22++ = 94;
          v26 = *v3++;
          *v22++ = v26;
          --v23;
        }
        while ( v23 );
      }
      *v22 = 0;
    }
    else
    {
      v10 = *((_QWORD *)this + 66);
      if ( (unsigned __int64)(v10 - 1) > 0x7FFFFFFE )
      {
        v13 = -2147024809;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x149,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          (const char *)(unsigned int)v13,
          v27);
        return (unsigned int)v13;
      }
      v11 = *((_QWORD *)this + 66);
      v12 = (_WORD *)*((_QWORD *)this + 67);
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v11;
      }
      while ( v11 );
      v13 = -2147024809;
      if ( v11 )
      {
        v13 = 0;
        v14 = v10 - v11;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v11 )
      {
        v15 = (char *)(v9 + 2 * v14);
        v16 = v10 - v14;
        if ( v10 != v14 )
        {
          v17 = 2147483646LL;
          v18 = (char *)v3 - v15;
          do
          {
            if ( !v17 )
              break;
            v19 = *(_WORD *)&v15[v18];
            if ( !v19 )
              break;
            *(_WORD *)v15 = v19;
            --v17;
            v15 += 2;
            --v16;
          }
          while ( v16 );
        }
        v20 = v15 - 2;
        v13 = -2147024774;
        if ( v16 )
        {
          v20 = v15;
          v13 = 0;
        }
        *(_WORD *)v20 = 0;
      }
      if ( v13 < 0 )
        goto LABEL_26;
    }
    *((_QWORD *)this + 65) += v6;
    return 0LL;
  }
  v24 = (void *)SRCache_AllocStringBuffer((unsigned int)v8, a2, a3);
  v25 = v24;
  if ( v24 )
  {
    memcpy_0(v24, *((const void **)this + 67), 2LL * *((_QWORD *)this + 66));
    wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::reset<unsigned short *>(
      this,
      v25);
    *((_QWORD *)this + 67) = *(_QWORD *)this;
    *((_QWORD *)this + 66) = v8;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B4,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)0x8007000ELL,
    v27);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x146,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)0x8007000ELL,
    v28);
  return 2147942414LL;
}
