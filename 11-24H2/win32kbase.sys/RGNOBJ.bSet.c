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
  ULONG_PTR v8; // rcx
  int v9; // esi
  int right; // ecx
  int top; // edx
  int bottom; // r8d
  unsigned int v13; // esi
  unsigned int v14; // edi
  ULONG_PTR v15; // [rsp+20h] [rbp-10h] BYREF
  ULONG_PTR v16; // [rsp+28h] [rbp-8h] BYREF
  ULONG_PTR v17; // [rsp+68h] [rbp+38h] BYREF

  v4 = a3;
  v5 = a2;
  if ( qword_1402ADA58 )
  {
    return Win32kRS::RegionCore_set_to_rectls(
             (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
             (struct REGION_CORE *)a2,
             (__int64)a3,
             a4);
  }
  v15 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v15, 0x70u);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v15);
  v17 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v17, 0x70u);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v17);
  if ( !v15 )
  {
    goto LABEL_3;
  }
  v8 = v17;
  if ( !v17 )
  {
    goto LABEL_3;
  }
  if ( (unsigned int)v5 >= 0x14 )
  {
    v16 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v16, 0x70u);
    RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v16);
    v13 = (unsigned int)v5 >> 1;
    v14 = v5 - ((unsigned int)v5 >> 1);
    if ( v16
      && (unsigned int)RGNOBJ::bSet((RGNOBJ *)&v15, v13, v4)
      && (unsigned int)RGNOBJ::bSet((RGNOBJ *)&v17, v14, &v4[v13]) )
    {
      RGNOBJ::iCombine((RGNOBJ *)&v16, (struct RGNOBJ *)&v17, (struct RGNOBJ *)&v15, 2);
      RGNOBJ::vSwap(this, (struct RGNOBJ *)&v16);
      RGNMEMOBJTMP::~RGNMEMOBJTMP(&v16);
LABEL_17:
      v8 = v17;
      goto LABEL_18;
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v16);
LABEL_3:
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v17);
    RGNMEMOBJTMP::~RGNMEMOBJTMP(&v15);
    return 0LL;
  }
  v9 = 0;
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
          if ( v9 )
          {
            RGNOBJ::vSet((RGNOBJ *)&v15, v4);
            RGNOBJ::iCombine((RGNOBJ *)&v17, this, (struct RGNOBJ *)&v15, 2);
            RGNOBJ::vSwap(this, (struct RGNOBJ *)&v17);
          }
          else
          {
            RGNOBJ::vSet(this, v4);
            v9 = 1;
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
  if ( v8 )
  {
    PopThreadGuardedObject((_QWORD *)(v8 + 80));
  }
  RGNOBJ::vDeleteRGNOBJ(&v17);
  if ( v15 )
  {
    PopThreadGuardedObject((_QWORD *)(v15 + 80));
  }
  RGNOBJ::vDeleteRGNOBJ(&v15);
  return 1LL;
}
