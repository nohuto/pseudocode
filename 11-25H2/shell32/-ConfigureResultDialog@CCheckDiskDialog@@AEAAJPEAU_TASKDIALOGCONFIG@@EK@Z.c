/*
 * XREFs of ?ConfigureResultDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@EK@Z @ 0x18025E13C
 * Callers:
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x18026272C (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 * Callees:
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CCheckDiskDialog::ConfigureResultDialog(
        CCheckDiskDialog *this,
        struct _TASKDIALOGCONFIG *a2,
        char a3,
        unsigned int a4)
{
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  int v19; // eax
  struct _TASKDIALOGCONFIG *v20; // r9
  __int64 result; // rax

  memset_0(a2, 0, sizeof(struct _TASKDIALOGCONFIG));
  a2->cbSize = 160;
  a2->dwFlags = 1;
  a2->hwndParent = (HWND)*((_QWORD *)this + 2);
  a2->hInstance = g_hinst;
  a2->pfCallback = (PFTASKDIALOGCALLBACK)CCheckDiskDialog::s_ResultTaskDialogCallback;
  a2->dwCommonButtons = 32;
  a2->lpCallbackData = (LONG_PTR)this;
  if ( a4 > 7 )
  {
    v14 = a4 - 8;
    if ( !v14 )
      goto LABEL_31;
    v15 = v14 - 1;
    if ( !v15 )
    {
      v12 = 28863LL;
      v13 = 28862LL;
      goto LABEL_32;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      v12 = 28867LL;
      v13 = 28866LL;
      goto LABEL_32;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v12 = 28869LL;
      v13 = 28868LL;
      goto LABEL_32;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
LABEL_31:
      v12 = 28861LL;
      v13 = 28860LL;
      goto LABEL_32;
    }
    if ( v18 == 1 )
    {
      v12 = (-(__int64)(*((_BYTE *)this + 64) != 0) & 0xFFFFFFFFFFFFFFE3uLL) + 28886;
      v13 = (-(__int64)(*((_BYTE *)this + 64) != 0) & 0xFFFFFFFFFFFFFFE3uLL) + 28885;
      goto LABEL_32;
    }
    goto LABEL_18;
  }
  if ( a4 == 7 )
  {
    v12 = 28831LL;
    v13 = 28824LL;
    goto LABEL_32;
  }
  if ( !a4 )
    goto LABEL_10;
  v8 = a4 - 1;
  if ( !v8 )
    goto LABEL_9;
  v9 = v8 - 1;
  if ( !v9 )
    goto LABEL_9;
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
LABEL_9:
        v12 = 28833LL;
        v13 = 28832LL;
LABEL_32:
        v20 = a2;
        goto LABEL_33;
      }
      goto LABEL_18;
    }
LABEL_10:
    v12 = 28830LL;
    v13 = 28820LL;
    goto LABEL_32;
  }
LABEL_18:
  if ( *((_BYTE *)this + 64) )
  {
    v19 = *((_DWORD *)this + 21);
    v12 = 28857LL;
    if ( v19 )
      v12 = 28827LL;
    v13 = 28856LL;
    if ( v19 )
      v13 = 28826LL;
    goto LABEL_32;
  }
  v20 = a2;
  if ( a3 )
  {
    v12 = 28831LL;
    v13 = 28824LL;
  }
  else
  {
    v12 = 28861LL;
    v13 = 28860LL;
  }
LABEL_33:
  v20->pszMainInstruction = (PCWSTR)v13;
  result = 0LL;
  a2->pszContent = (PCWSTR)v12;
  return result;
}
