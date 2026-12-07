/*
 * XREFs of ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 * Callers:
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     GreExtCreateRegion
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?RegionCore_set_to_rectls@Win32kRS@@YAHPEAVREGION_CORE@@_KPEBU_RECTL@@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     PopThreadGuardedObject
 */

__int64 __fastcall RGNOBJ::bSet(RGNOBJ *this, unsigned int a2, struct _RECTL *a3, const struct _RECTL *a4)
{
  struct _RECTL *v4; // rbx
  __int64 v5; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  ULONG_PTR v12; // rcx
  int v13; // esi
  int right; // ecx
  int top; // edx
  int bottom; // r8d
  unsigned int v17; // esi
  unsigned int v18; // edi
  ULONG_PTR v19; // [rsp+20h] [rbp-10h] BYREF
  ULONG_PTR v20; // [rsp+28h] [rbp-8h] BYREF
  ULONG_PTR v21; // [rsp+68h] [rbp+38h] BYREF

  v4 = a3;
  v5 = a2;
  if ( qword_1402AEA78 )
  {
    return Win32kRS::RegionCore_set_to_rectls(
             (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
             (struct REGION_CORE *)a2,
             (__int64)a3,
             a4);
  }
  v19 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v19, 112LL, (__int64)a3, (__int64)a4);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v19);
  v21 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v21, 112LL, v7, v8);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v21);
  if ( !v19 )
  {
    goto LABEL_3;
  }
  v12 = v21;
  if ( !v21 )
  {
    goto LABEL_3;
  }
  if ( (unsigned int)v5 >= 0x14 )
  {
    v20 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v20, 112LL, v9, v10);
    RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v20);
    v17 = (unsigned int)v5 >> 1;
    v18 = v5 - ((unsigned int)v5 >> 1);
    if ( v20
      && (unsigned int)RGNOBJ::bSet((RGNOBJ *)&v19, v17, v4)
      && (unsigned int)RGNOBJ::bSet((RGNOBJ *)&v21, v18, &v4[v17]) )
    {
      RGNOBJ::iCombine((RGNOBJ *)&v20, (struct RGNOBJ *)&v21, (struct RGNOBJ *)&v19, 2LL);
      RGNOBJ::vSwap(this, (struct RGNOBJ *)&v20);
      RGNMEMOBJTMP::~RGNMEMOBJTMP(&v20);
LABEL_17:
      v12 = v21;
      goto LABEL_18;
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v20);
LABEL_3:
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v21);
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v19);
    return 0LL;
  }
  v13 = 0;
  if ( (_DWORD)v5 )
  {
    do
    {
      right = v4->right;
      if ( v4->left < right )
      {
        top = v4->top;
        bottom = v4->bottom;
        if ( top < bottom && top >= -134217728 && bottom <= 0x7FFFFFF && v4->left >= -134217728 && right <= 0x7FFFFFF )
        {
          if ( v13 )
          {
            RGNOBJ::vSet((RGNOBJ *)&v19, v4);
            RGNOBJ::iCombine((RGNOBJ *)&v21, this, (struct RGNOBJ *)&v19, 2LL);
            RGNOBJ::vSwap(this, (struct RGNOBJ *)&v21);
          }
          else
          {
            RGNOBJ::vSet(this, v4);
            v13 = 1;
          }
        }
      }
      ++v4;
      --v5;
    }
    while ( v5 );
    goto LABEL_17;
  }
LABEL_18:
  if ( v12 )
  {
    PopThreadGuardedObject((_QWORD *)(v12 + 80));
  }
  RGNOBJ::vDeleteRGNOBJ(&v21);
  if ( v19 )
  {
    PopThreadGuardedObject((_QWORD *)(v19 + 80));
  }
  RGNOBJ::vDeleteRGNOBJ(&v19);
  return 1LL;
}
