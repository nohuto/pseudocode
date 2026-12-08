/*
 * XREFs of _lambda_c8c6bcdae749e4fc3a1182ab2efb8727_::_lambda_c8c6bcdae749e4fc3a1182ab2efb8727_
 * Callers:
 *     ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_c8c6bcdae749e4fc3a1182ab2efb8727_::_lambda_c8c6bcdae749e4fc3a1182ab2efb8727_(
        HSTRING_HEADER *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  *(_QWORD *)&a1->Reserved.Reserved2[8] = *a3;
  result = &a1->Reserved.Reserved1;
  a1->Reserved.Reserved1 = (PVOID)a2;
  return result;
}
